#include "TrafficGenerator.h"

#include <cmath>

TrafficGenerator::TrafficGenerator()
    : rng_(std::random_device{}()),
      noiseDistribution_(-10.0, 10.0)
{
}

void TrafficGenerator::updateDemands(
    std::vector<Beam>& beams,
    int simulationTime)
{
    for (auto& beam : beams)
    {
        const double baseDemand = beam.getBaseDemand();

        const double wave =
            30.0 *
            std::sin(
                (simulationTime / 60.0) +
                beam.getId());

        const double noise =
            noiseDistribution_(rng_);

        double demand =
            baseDemand +
            wave +
            noise;

        if (demand < 0.0)
        {
            demand = 0.0;
        }

        beam.setDemand(demand);
    }
}