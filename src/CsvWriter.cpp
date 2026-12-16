#include "CsvWriter.h"

CsvWriter::CsvWriter(
    const std::string& filename)
{
    file_.open(filename);

    file_
        << "time,"
        << "beam_id,"
        << "beam_name,"
        << "demand,"
        << "allocation\n";

    const std::string metricsFilename =
        filename.substr(0, filename.find_last_of('.')) +
        "_metrics.csv";

    metricsFile_.open(metricsFilename);

    metricsFile_
        << "time,"
        << "utilization,"
        << "average_satisfaction,"
        << "jain_fairness\n";
}



CsvWriter::~CsvWriter()
{
    if (file_.is_open())
    {
        file_.close();
    }
    if (metricsFile_.is_open())
    {
        metricsFile_.close();
    }
}

void CsvWriter::writeRow(
    int time,
    const Beam& beam)
{
    file_
        << time << ","
        << beam.getId() << ","
        << beam.getName() << ","
        << beam.getDemand() << ","
        << beam.getAllocation() << "\n";
}

void CsvWriter::writeMetricsRow(
    int time,
    double utilization,
    double averageSatisfaction,
    double jainFairness)
{
    metricsFile_
        << time << ","
        << utilization << ","
        << averageSatisfaction << ","
        << jainFairness << "\n";
}