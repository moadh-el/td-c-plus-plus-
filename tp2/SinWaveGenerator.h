#include "SinWaveGenerator.h"
#include <vector>

class SinWaveGenerator : public TimeSeriesGenerator
{
public:

    SinWaveGenerator();
    SinWaveGenerator(double, double, double);
    SinWaveGenerator(double, double, double, int);
    virtual ~SinWaveGenerator();

    virtual std::vector<double> generateTimeSeries(int) override;

private:
    double amplitude;
    double frequency;
    double phase;
};