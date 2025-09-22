//
// Created by Madzia Hatala on 17/09/2025.
//

#ifndef MRFLIGHTMODEL_AIRCRAFT_H
#define MRFLIGHTMODEL_AIRCRAFT_H
#include "Vectors.h"
#include "RigidBody.h"


class Aircraft : public RigidBody{
public:

    Aircraft(double m, Vec3 pos, Vec3 vel, Vec3 acc);
    Vec3 computeForces();
    double get_speed() const;


};


#endif //MRFLIGHTMODEL_AIRCRAFT_H
