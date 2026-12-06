#ifndef SIMILARITY_H
#define SIMILARITY_H 

#include <vector>

double euclidean_distance(const std::vector<double>, const std::vector<double>);


double dtw(const std::vector<double>, const std::vector<double>);


double edr(const std::vector<double>, const std::vector<double>, double epsilon = 0.5);

#endif