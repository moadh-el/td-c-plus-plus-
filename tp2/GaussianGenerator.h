#include "TimeSeriesGenerator.h"
#include <vector>

class GaussianGenerator : public TimeSeriesGenerator
{
    public :
        GaussianGenerator();
        GaussianGenerator(double,double);
        GaussianGenerator(double,double,int);

        virtual ~GaussianGenerator();

        @override
        virtual vector<double> generateTimeSeries(int);

        double mean;
        double e;
}