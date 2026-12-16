#include <vector>

#include "Beam.h"
#include "ProportionalAllocator.h"
#include "Simulator.h"
#include "MaxMinAllocator.h"

int main()
{
    std::vector<Beam> beams;

    beams.emplace_back(1, "Finland", 61.92, 25.75, 90.0);
    beams.emplace_back(2, "Germany", 51.16, 10.45, 250.0);
    beams.emplace_back(3, "Spain", 40.46, -3.75, 180.0);
    beams.emplace_back(4, "France", 46.23, 2.21, 220.0);
    beams.emplace_back(5, "Italy", 41.87, 12.57, 195.0);
    beams.emplace_back(6, "Poland", 51.92, 19.14, 160.0);
    beams.emplace_back(7, "Sweden", 60.13, 18.64, 120.0);
    beams.emplace_back(8, "Norway", 60.47, 8.47, 110.0);
    beams.emplace_back(9, "United Kingdom", 55.38, -3.43, 230.0);
    beams.emplace_back(10, "Ireland", 53.14, -7.69, 95.0);
    beams.emplace_back(11, "Portugal", 39.40, -8.22, 135.0);
    beams.emplace_back(12, "Netherlands", 52.13, 5.29, 175.0);
    beams.emplace_back(13, "Belgium", 50.50, 4.47, 145.0);
    beams.emplace_back(14, "Switzerland", 46.82, 8.23, 125.0);
    beams.emplace_back(15, "Austria", 47.52, 14.55, 140.0);
    beams.emplace_back(16, "Czechia", 49.82, 15.47, 150.0);
    beams.emplace_back(17, "Denmark", 56.26, 9.50, 105.0);
    beams.emplace_back(18, "Greece", 39.07, 21.82, 155.0);
    beams.emplace_back(19, "Romania", 45.94, 24.97, 165.0);
    beams.emplace_back(20, "Hungary", 47.16, 19.50, 130.0);

    MaxMinAllocator allocator;
    //ProportionalAllocator allocator;

    constexpr double totalCapacity = 200.0;

    Simulator simulator(
        beams,
        allocator,
        totalCapacity);

    simulator.run(10);

    return 0;
}