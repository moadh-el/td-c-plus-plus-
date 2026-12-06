#include "TimeSeriesDataset.h"
#include <string>
#include <vector>

class KNN
{
public:
    KNN();
    KNN(int, std::string);
    virtual ~KNN();

    // Prédit la classe d'une série de test à partir du jeu d'entraînement
    int predict(const TimeSeriesDataset&, const std::vector<double>&) const;

    // Calcule l'accuracy sur l'ensemble de test
    double evaluate(const TimeSeriesDataset&, const TimeSeriesDataset&, const std::vector<int>&) const;

private:
    int k;
    std::string similarity_measure;
};