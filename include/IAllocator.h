#pragma once

#include <vector>

#include "Beam.h"

class IAllocator
{
public:
    virtual ~IAllocator() = default;

    virtual void allocate(
        std::vector<Beam>& beams,
        double totalCapacity) = 0;
};