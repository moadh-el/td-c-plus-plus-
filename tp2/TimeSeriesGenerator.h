#ifndef TIMESERIESGENERATOR_H
#define TIMESERIESGENERATOR_H

#include <vector>
#include <iostream>

class TimeSeriesGenerator
{
public:
    TimeSeriesGenerator();
    TimeSeriesGenerator(int);
    virtual ~TimeSeriesGenerator();

    virtual std::vector<double> generateTimeSeries(int) = 0;
    static void printTimeSeries(const std::vector<double>);

protected:
    int seed;
};

#endif