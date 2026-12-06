#include "TimeSeriesGenerator.h"

using namespace std;

TimeSeriesGenerator::TimeSeriesGenerator() :
    seed(0)
{
}

TimeSeriesGenerator::TimeSeriesGenerator(int _seed) :
    seed(_seed)
{
}

TimeSeriesGenerator::~TimeSeriesGenerator()
{
}

void TimeSeriesGenerator::printTimeSeries(const vector<double> series)
{
    for (unsigned int i = 0; i < series.size(); ++i)
    {
        cout << series[i] << " ";
    }
    cout << endl;
}
