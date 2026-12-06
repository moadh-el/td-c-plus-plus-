#include "StepGenerator.h"
#include <cstdlib>

using namespace std;

StepGenerator::StepGenerator() :
    TimeSeriesGenerator()
{
    srand(seed);
}

StepGenerator::StepGenerator(int _seed) :
    TimeSeriesGenerator(_seed)
{
    srand(seed);
}

StepGenerator::~StepGenerator()
{
}

vector<double> StepGenerator::generateTimeSeries(int size)
{
    vector<double> series;

    if (size <= 0)
    {
        return series;
    }

    series.push_back(0.0);

    for (int i = 1; i < size; ++i)
    {
        if (rand() % 2 == 0)
        {
            double newValue = rand() % 101;
            series.push_back(newValue);
        }
        else
        {
            series.push_back(series[i - 1]);
        }
    }

    return series;
}