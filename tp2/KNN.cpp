#include "KNN.h"
#include "Similarity.h"
#include <algorithm>
#include <utility>
#include <map>

using namespace std;

KNN::KNN() :
    k(1), similarity_measure("euclidean_distance")
{
}

KNN::KNN(int _k, string _similarity_measure) :
    k(_k), similarity_measure(_similarity_measure)
{
}

KNN::~KNN()
{
}

int KNN::predict(const TimeSeriesDataset& trainData, const vector<double>& testSeries) const
{
    int nTrain = trainData.getNumberOfSamples();
    const vector<int>& trainLabels = trainData.getLabels();

    // Stocke des paires (distance, label) pour chaque série d'entraînement
    vector<pair<double, int>> distances;

    for (int i = 0; i < nTrain; ++i)
    {
        vector<double> trainSeries = trainData.getTimeSeries(i);
        double dist = 0.0;

        if (similarity_measure == "dtw")
        {
            dist = dtw(trainSeries, testSeries);
        }
        else if (similarity_measure == "edr")
        {
            dist = edr(trainSeries, testSeries);
        }
        else
        {
            dist = euclidean_distance(trainSeries, testSeries);
        }

        distances.push_back(make_pair(dist, trainLabels[i]));
    }

    // Trie du plus proche (plus petite distance) au plus éloigné
    sort(distances.begin(), distances.end());

    // Compte les votes des k plus proches voisins
    map<int, int> votes;
    int limit = min(k, (int)distances.size());

    for (int i = 0; i < limit; ++i)
    {
        int label = distances[i].second;
        votes[label]++;
    }

    // Recherche la classe la plus fréquente parmi les k voisins
    int bestLabel = -1;
    int maxVotes = -1;

    for (map<int, int>::const_iterator it = votes.begin(); it != votes.end(); ++it)
    {
        if (it->second > maxVotes)
        {
            maxVotes = it->second;
            bestLabel = it->first;
        }
    }

    return bestLabel;
}

double KNN::evaluate(const TimeSeriesDataset& trainData, const TimeSeriesDataset& testData, const vector<int>& ground_truth) const
{
    int nTest = testData.getNumberOfSamples();
    if (nTest == 0 || nTest != (int)ground_truth.size())
    {
        return 0.0;
    }

    int correct = 0;

    for (int i = 0; i < nTest; ++i)
    {
        vector<double> testSeries = testData.getTimeSeries(i);
        int predictedLabel = predict(trainData, testSeries);

        if (predictedLabel == ground_truth[i])
        {
            correct++;
        }
    }

    return (double)correct / nTest;
}