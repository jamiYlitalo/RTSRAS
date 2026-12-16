#pragma once

#include <vector>

#include "Beam.h"

class Metrics
{
public:
    double calculateUtilization(
        const std::vector<Beam>& beams,
        double totalCapacity) const;

    double calculateAverageSatisfaction(
        const std::vector<Beam>& beams) const;

    double calculateJainFairness(
        const std::vector<Beam>& beams) const;
};