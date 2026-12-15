#include "Simulator.h"

#include <iostream>

Simulator::Simulator(
    std::vector<Beam> beams,
    IAllocator& allocator,
    double totalCapacity)
    : beams_(std::move(beams)),
      allocator_(allocator),
      totalCapacity_(totalCapacity),
      csvWriter_("results/simulation.csv")
{
}

void Simulator::run(int durationSeconds)
{
    for (int t = 0; t < durationSeconds; ++t)
    {
        trafficGenerator_.updateDemands(
            beams_,
            t);

        allocator_.allocate(
            beams_,
            totalCapacity_);

        double utilization = metrics_.calculateUtilization(
            beams_,
            totalCapacity_);

        double averageSatisfaction = metrics_.calculateAverageSatisfaction(
            beams_);

        std::cout
            << "\n=== Time "
            << t
            << " s ===\n";

        for (const auto& beam : beams_)
        {
            csvWriter_.writeRow(
                t,
                beam);
            std::cout
                << beam.getName()
                << "\n"
                << "  Demand: "
                << beam.getDemand()
                << " Mbps\n"
                << "  Allocation: "
                << beam.getAllocation()
                << " Mbps\n";

            std::cout
                << "\nUtilization: "
                << utilization * 100.0
                << "%\n";

            std::cout
                << "Average Satisfaction: "
                << averageSatisfaction * 100.0
                << "%\n";
        }
    }
}