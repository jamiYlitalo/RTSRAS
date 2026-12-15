#pragma once

#include <vector>
#include <random>

#include "Beam.h"

class TrafficGenerator
{
public:
    TrafficGenerator();

    void updateDemands(
        std::vector<Beam>& beams,
        int simulationTime);

private:
    std::mt19937 rng_;
    std::uniform_real_distribution<double> noiseDistribution_;
};