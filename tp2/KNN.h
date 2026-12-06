#ifndef KNN_H
#define KNN_H

#include "TimeSeriesDataset.h"
#include <string>
#include <vector>

class KNN
{
public:
    KNN();
    KNN(int, std::string);
    virtual ~KNN();


    int predict(const TimeSeriesDataset&, const std::vector<double>&) const;

    double evaluate(const TimeSeriesDataset&, const TimeSeriesDataset&, const std::vector<int>&) const;

private:
    int k;
    std::string similarity_measure;
};

#endif