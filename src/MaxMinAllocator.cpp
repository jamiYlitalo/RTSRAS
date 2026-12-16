#include "MaxMinAllocator.h"

#include <algorithm>
#include <vector>

void MaxMinAllocator::allocate(
    std::vector<Beam>& beams,
    double totalCapacity)
{
    for (auto& beam : beams)
    {
        beam.setAllocation(0.0);
    }

    std::vector<Beam*> active;

    for (auto& beam : beams)
    {
        active.push_back(&beam);
    }

    double remainingCapacity = totalCapacity;

    while (!active.empty() &&
           remainingCapacity > 0.0)
    {
        double fairShare =
            remainingCapacity /
            static_cast<double>(active.size());

        std::vector<Beam*> nextActive;

        for (auto* beam : active)
        {
            double unmetDemand =
                beam->getDemand() -
                beam->getAllocation();

            if (unmetDemand <= fairShare)
            {
                beam->setAllocation(
                    beam->getAllocation() +
                    unmetDemand);

                remainingCapacity -=
                    unmetDemand;
            }
            else
            {
                beam->setAllocation(
                    beam->getAllocation() +
                    fairShare);

                remainingCapacity -=
                    fairShare;

                nextActive.push_back(
                    beam);
            }
        }

        active = nextActive;
    }
}