#ifndef STEPGENERATOR_H
#define STEPGENERATOR_H

#include "TimeSeriesGenerator.h"
#include <vector>

class StepGenerator : public TimeSeriesGenerator
{
public:

    StepGenerator();
    StepGenerator(int);
    virtual ~StepGenerator();

    virtual std::vector<double> generateTimeSeries(int) override;

    double mean;
    double ecart;
};

#endif