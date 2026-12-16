#include "Metrics.h"

double Metrics::calculateUtilization(
    const std::vector<Beam>& beams,
    double totalCapacity) const
{
    if (totalCapacity <= 0.0)
    {
        return 0.0;
    }

    double allocatedCapacity = 0.0;

    for (const auto& beam : beams)
    {
        allocatedCapacity += beam.getAllocation();
    }

    return allocatedCapacity / totalCapacity;
}

double Metrics::calculateAverageSatisfaction(
    const std::vector<Beam>& beams) const
{
    if (beams.empty())
    {
        return 0.0;
    }

    double satisfactionSum = 0.0;

    for (const auto& beam : beams)
    {
        if (beam.getDemand() <= 0.0)
        {
            continue;
        }

        satisfactionSum +=
            beam.getAllocation() /
            beam.getDemand();
    }

    return satisfactionSum /
           static_cast<double>(beams.size());
}

double Metrics::calculateJainFairness(
    const std::vector<Beam>& beams) const
{
    if (beams.empty())
    {
        return 0.0;
    }

    double sum = 0.0;
    double sumSquared = 0.0;

    for (const auto& beam : beams)
    {
        double satisfaction = 0.0;

        if (beam.getDemand() > 0.0)
        {
            satisfaction =
                beam.getAllocation() /
                beam.getDemand();
        }

        sum += satisfaction;
        sumSquared += satisfaction * satisfaction;
    }

    const double n =
        static_cast<double>(beams.size());

    if (sumSquared == 0.0)
    {
        return 0.0;
    }

    return (sum * sum) /
           (n * sumSquared);
}