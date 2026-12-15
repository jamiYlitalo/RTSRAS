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
}

CsvWriter::~CsvWriter()
{
    if (file_.is_open())
    {
        file_.close();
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