//
// Created by Madzia Hatala on 22/09/2025.
//
#include "RigidBody.h"
#include "Vectors.h"
RigidBody::RigidBody(double m): mass(m), position{0,0,0},velocity{0,0,0},acceleration{0,0,0}{};

void RigidBody::applyForce(const Vec3 force){
    //adding up total acceleration
    acceleration = acceleration + Vec3{force.x/mass, force.y/mass, force.z/mass};

}
void RigidBody::update(double dt){
    velocity = velocity+acceleration*dt;
    position = position+velocity*dt;
    acceleration ={0,0,0};

}