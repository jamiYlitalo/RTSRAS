#include "Beam.h"

Beam::Beam(int id,
           const std::string& name,
           double latitude,
           double longitude,
           double baseDemand)
    : id_(id),
      name_(name),
      latitude_(latitude),
      longitude_(longitude),
      baseDemand_(baseDemand),
      demand_(0.0),
      allocation_(0.0)
{
}

int Beam::getId() const
{
    return id_;
}

const std::string& Beam::getName() const
{
    return name_;
}

double Beam::getLatitude() const
{
    return latitude_;
}

double Beam::getLongitude() const
{
    return longitude_;
}

double Beam::getDemand() const
{
    return demand_;
}

double Beam::getBaseDemand() const
{
    return baseDemand_;
}

double Beam::getAllocation() const
{
    return allocation_;
}

void Beam::setDemand(double demand)
{
    demand_ = demand;
}

void Beam::setAllocation(double allocation)
{
    allocation_ = allocation;
}