
#ifndef GAUSSIANGENERATOR_H
#define GAUSSIANGENERATOR_H

#include "TimeSeriesGenerator.h"
#include <vector>

class GaussianGenerator : public TimeSeriesGenerator
{
public:
    GaussianGenerator();
    GaussianGenerator(double, double);
    GaussianGenerator(double, double, int);
    virtual ~GaussianGenerator();

    virtual std::vector<double> generateTimeSeries(int) override;

private:
    double mean;
    double stdDev;
};

#endif