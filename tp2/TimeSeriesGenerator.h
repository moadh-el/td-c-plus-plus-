#include <vector>
#include <iostream>

class TimeSeriesGenerator
{
public:
    TimeSeriesGenerator();
    TimeSeriesGenerator(int);
    virtual ~TimeSeriesGenerator();

    // Fonction virtuelle pure (= 0) : rend la classe abstraite
    virtual std::vector<double> generateTimeSeries(int) = 0;

    // Fonction statique : utilisable sans créer d'objet
    static void printTimeSeries(const std::vector<double>);

protected:
    int seed;
};


