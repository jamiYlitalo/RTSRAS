#include <vector>

#include "Beam.h"
#include "ProportionalAllocator.h"
#include "Simulator.h"

int main()
{
    std::vector<Beam> beams;

    beams.emplace_back(1, "Finland", 61.92, 25.75, 90.0);
    beams.emplace_back(2, "Germany", 51.16, 10.45, 250.0);
    beams.emplace_back(3, "Spain", 40.46, -3.75, 180.0);

    ProportionalAllocator allocator;

    constexpr double totalCapacity = 200.0;

    Simulator simulator(
        beams,
        allocator,
        totalCapacity);

    simulator.run(10);

    return 0;
}