#include "Similarity.h"
#include <cmath>
#include <limits>
#include <algorithm>

using namespace std;


double euclidean_distance(const vector<double> x, const vector<double> y)
{
    if (x.size() != y.size())
    {
        return -1.0;
    }

    double sum = 0.0;
    for (unsigned int i = 0; i < x.size(); ++i)
    {
        double diff = x[i] - y[i];
        sum += diff * diff;
    }

    return sqrt(sum);
}


double dtw(const vector<double> x, const vector<double> y)
{
    int L = x.size();
    if (L != (int)y.size() || L == 0)
    {
        return -1.0;
    }

    double inf = numeric_limits<double>::infinity();


    vector<vector<double>> D(L + 1, vector<double>(L + 1, inf));
    D[0][0] = 0.0;

    for (int i = 1; i <= L; ++i)
    {
        for (int j = 1; j <= L; ++j)
        {
            double diff = x[i - 1] - y[j - 1];
            double d = diff * diff;

            double minPrev = min(D[i][j - 1], min(D[i - 1][j], D[i - 1][j - 1]));
            D[i][j] = d + minPrev;
        }
    }

    return sqrt(D[L][L]);
}


double edr(const vector<double> x, const vector<double> y, double epsilon)
{
    int n = x.size();
    int m = y.size();

    if (n == 0 && m == 0)
    {
        return 0.0;
    }

    vector<vector<int>> D(n + 1, vector<int>(m + 1, 0));

    for (int i = 0; i <= n; ++i)
    {
        D[i][0] = i;
    }
    for (int j = 0; j <= m; ++j)
    {
        D[0][j] = j;
    }

    for (int i = 1; i <= n; ++i)
    {
        for (int j = 1; j <= m; ++j)
        {
            int subcost = (fabs(x[i - 1] - y[j - 1]) <= epsilon) ? 0 : 1;

            int matchOrSub = D[i - 1][j - 1] + subcost;
            int del = D[i - 1][j] + 1;
            int ins = D[i][j - 1] + 1;

            D[i][j] = min(matchOrSub, min(del, ins));
        }
    }

    int maxLen = max(n, m);
    return (double)D[n][m] / maxLen;
}