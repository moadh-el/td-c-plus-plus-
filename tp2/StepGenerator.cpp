#include "StepGenerator.h"
#include <cmath>
#include <cstdlib>

using namespace std;


GaussianGenerator::GaussianGenerator() :
    TimeSeriesGenerator(), mean(0.0), ecart(1.0)
{
    srand(seed);
}

GaussianGenerator::GaussianGenerator(double _mean, double _ecart) :
    TimeSeriesGenerator(), mean(_mean), ecart(_ecart)
{
    srand(seed);
}

GaussianGenerator::GaussianGenerator(double _mean, double _ecart, int _seed) :
    TimeSeriesGenerator(_seed), mean(_mean), ecart(_ecart)
{
    srand(seed);
}

GaussianGenerator::~GaussianGenerator()
{
}

vector<double> GaussianGenerator::generateTimeSeries(int size)
{
    vector<double> series;
    const double PI = 3.14159265358979323846;

    for (int i = 0; i < size; ++i)
    {

        double u1 = (rand() + 1.0) / (RAND_MAX + 1.0);
        double u2 = (rand() + 1.0) / (RAND_MAX + 1.0);


        double z = sqrt(-2.0 * log(u1)) * cos(2.0 * PI * u2);

        double value = mean + ecart * z;

        series.push_back(value);
    }

    return series;
}