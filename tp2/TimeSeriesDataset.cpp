#include "TimeSeriesDataset.h"
#include <cmath>

using namespace std;

TimeSeriesDataset::TimeSeriesDataset() :
    znormalize(false), isTrain(true), maxLength(0), numberOfSamples(0)
{
}

TimeSeriesDataset::TimeSeriesDataset(bool _znormalize, bool _isTrain) :
    znormalize(_znormalize), isTrain(_isTrain), maxLength(0), numberOfSamples(0)
{
}

TimeSeriesDataset::~TimeSeriesDataset()
{
}

vector<double> TimeSeriesDataset::zNormalizeSeries(const vector<double>& series) const
{
    vector<double> normalized;
    int L = series.size();

    if (L == 0)
    {
        return normalized;
    }


    double sum = 0.0;
    for (int i = 0; i < L; ++i)
    {
        sum += series[i];
    }
    double mean = sum / L;


    double sqSum = 0.0;
    for (int i = 0; i < L; ++i)
    {
        double diff = series[i] - mean;
        sqSum += diff * diff;
    }
    double stdDev = sqrt(sqSum / L);

    for (int i = 0; i < L; ++i)
    {
        if (stdDev > 0.0)
        {
            normalized.push_back((series[i] - mean) / stdDev);
        }
        else
        {
            normalized.push_back(0.0);
        }
    }

    return normalized;
}

void TimeSeriesDataset::addTimeSeries(const vector<double>& series)
{
    vector<double> toAdd = series;

    if (znormalize)
    {
        toAdd = zNormalizeSeries(series);
    }

    for (unsigned int i = 0; i < toAdd.size(); ++i)
    {
        data.push_back(toAdd[i]);
    }

    if ((int)toAdd.size() > maxLength)
    {
        maxLength = toAdd.size();
    }
    numberOfSamples++;
}

void TimeSeriesDataset::addTimeSeries(const vector<double>& series, int label)
{
    addTimeSeries(series);
    labels.push_back(label);
}

bool TimeSeriesDataset::getZnormalize() const
{
    return znormalize;
}

bool TimeSeriesDataset::getIsTrain() const
{
    return isTrain;
}

const vector<double>& TimeSeriesDataset::getData() const
{
    return data;
}

const vector<int>& TimeSeriesDataset::getLabels() const
{
    return labels;
}

int TimeSeriesDataset::getMaxLength() const
{
    return maxLength;
}

int TimeSeriesDataset::getNumberOfSamples() const
{
    return numberOfSamples;
}

vector<double> TimeSeriesDataset::getTimeSeries(int index) const
{
    vector<double> series;
    int start = index * maxLength;

    for (int i = 0; i < maxLength; ++i)
    {
        series.push_back(data[start + i]);
    }

    return series;
}