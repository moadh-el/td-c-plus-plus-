#include "SinWaveGenerator.h"
#include <cmath>

using namespace std;


SinWaveGenerator::SinWaveGenerator() :
    TimeSeriesGenerator(), amplitude(1.0), frequency(1.0), phase(0.0)
{
}


SinWaveGenerator::SinWaveGenerator(double _amplitude, double _frequency, double _phase) :
    TimeSeriesGenerator(), amplitude(_amplitude), frequency(_frequency), phase(_phase)
{
}


SinWaveGenerator::SinWaveGenerator(double _amplitude, double _frequency, double _phase, int _seed) :
    TimeSeriesGenerator(_seed), amplitude(_amplitude), frequency(_frequency), phase(_phase)
{
}


SinWaveGenerator::~SinWaveGenerator()
{
}

vector<double> SinWaveGenerator::generateTimeSeries(int size)
{
    vector<double> series;

    for (int x = 0; x < size; ++x)
    {
        double value = amplitude * sin(frequency * x + phase);
        series.push_back(value);
    }

    return series;
}