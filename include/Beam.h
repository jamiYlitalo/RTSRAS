#pragma once

#include <string>

class Beam
{
public:
    Beam(int id,
         const std::string& name,
         double latitude,
         double longitude,
         double baseDemand);

    int getId() const;
    const std::string& getName() const;

    double getLatitude() const;
    double getLongitude() const;

    double getDemand() const;
    double getAllocation() const;

    double getBaseDemand() const;

    void setDemand(double demand);
    void setAllocation(double allocation);

private:
    int id_;

    std::string name_;

    double latitude_;
    double longitude_;

    double demand_;
    double allocation_;

    double baseDemand_;
};