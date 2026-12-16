#pragma once

#include "IAllocator.h"

class MaxMinAllocator : public IAllocator
{
public:
    void allocate(
        std::vector<Beam>& beams,
        double totalCapacity) override;
};