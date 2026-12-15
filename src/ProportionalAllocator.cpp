#include "ProportionalAllocator.h"

void ProportionalAllocator::allocate(
    std::vector<Beam>& beams,
    double totalCapacity)
{
    double totalDemand = 0.0;

    for (const auto& beam : beams)
    {
        totalDemand += beam.getDemand();
    }

    if (totalDemand <= 0.0)
    {
        for (auto& beam : beams)
        {
            beam.setAllocation(0.0);
        }

        return;
    }

    for (auto& beam : beams)
    {
        double allocation =
            totalCapacity *
            (beam.getDemand() / totalDemand);

        beam.setAllocation(allocation);
    }
}