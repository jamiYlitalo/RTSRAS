#pragma once

#include "IAllocator.h"

class ProportionalAllocator : public IAllocator
{
public:
    void allocate(
        std::vector<Beam>& beams,
        double totalCapacity) override;
};