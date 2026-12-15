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

private:
    std::ofstream file_;
};