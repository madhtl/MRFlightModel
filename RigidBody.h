//
// Created by Madzia Hatala on 22/09/2025.
//

#ifndef MRFLIGHTMODEL_RIGIDBODY_H
#define MRFLIGHTMODEL_RIGIDBODY_H
#include "Vectors.h"
class RigidBody{
protected:

public:
    double mass;
    Vec3 position, velocity, acceleration;
    RigidBody(double m);
    void applyForce(const Vec3 force);
    void update(double dt);



};

#endif //MRFLIGHTMODEL_RIGIDBODY_H
