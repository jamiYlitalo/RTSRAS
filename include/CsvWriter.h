#pragma once

#include <fstream>
#include <string>

#include "Beam.h"

class CsvWriter
{
public:
    explicit CsvWriter(const std::string& filename);

    ~CsvWriter();

    void writeRow(
        int time,
        const Beam& beam);
        
    void writeMetricsRow(
        int time,
        double utilization,
        double averageSatisfaction,
        double jainFairness);

private:
    std::ofstream file_;
    std::ofstream metricsFile_;
};