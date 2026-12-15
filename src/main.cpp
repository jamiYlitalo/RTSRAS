#include <vector>

#include "Beam.h"
#include "ProportionalAllocator.h"
#include "Simulator.h"

int main()
{
    std::vector<Beam> beams;

    beams.emplace_back(
        1,
        "Finland",
        61.9241,
        25.7482);

    beams.emplace_back(
        2,
        "Germany",
        51.1657,
        10.4515);

    beams.emplace_back(
        3,
        "Spain",
        40.4637,
        -3.7492);

    ProportionalAllocator allocator;

    constexpr double totalCapacity = 200.0;

    Simulator simulator(
        beams,
        allocator,
        totalCapacity);

    simulator.run(10);

    return 0;
}