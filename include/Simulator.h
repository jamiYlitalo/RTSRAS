#pragma once

#include <vector>

#include "Beam.h"
#include "TrafficGenerator.h"
#include "IAllocator.h"
#include "CsvWriter.h"
#include "Metrics.h"

class Simulator
{
public:
    Simulator(
        std::vector<Beam> beams,
        IAllocator& allocator,
        double totalCapacity);

    void run(int durationSeconds);

private:
    std::vector<Beam> beams_;

    TrafficGenerator trafficGenerator_;

    IAllocator& allocator_;

    double totalCapacity_;

    CsvWriter csvWriter_;

    Metrics metrics_;
};