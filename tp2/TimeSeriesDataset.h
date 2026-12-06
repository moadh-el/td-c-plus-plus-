#include <vector>

class TimeSeriesDataset
{
public:

    TimeSeriesDataset();
    TimeSeriesDataset(bool, bool);
    virtual ~TimeSeriesDataset();


    void addTimeSeries(const std::vector<double>&, int);
    void addTimeSeries(const std::vector<double>&);

    bool getZnormalize() const;
    bool getIsTrain() const;
    const std::vector<double>& getData() const;
    const std::vector<int>& getLabels() const;
    int getMaxLength() const;
    int getNumberOfSamples() const;

private:

    std::vector<double> zNormalizeSeries(const std::vector<double>&) const;

    bool znormalize;
    bool isTrain;
    std::vector<double> data;
    std::vector<int> labels;
    int maxLength;
    int numberOfSamples;
};

