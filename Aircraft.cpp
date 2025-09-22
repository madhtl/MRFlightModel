//
// Created by Madzia Hatala on 17/09/2025.
//

#include "Aircraft.h"
#include "Vectors.h"

Aircraft::Aircraft(double m, Vec3 pos, Vec3 vel, Vec3 a):
        RigidBody(m){
    pos = position;
    vel =velocity;
    a = acceleration;
}

double Aircraft::get_speed() const{
    return velocity.length();
}
Vec3 Aircraft::computeForces(){
    double air_pressure=101325;
    double gas_c= 287.05;
    double temp_k= 288.15;
    double air_density=air_pressure/(gas_c*temp_k);
    double dynamic_pressure = 1/2*air_density*get_speed()*get_speed();

    double wing_area =20.0;
    double CL= 1.0;
    double DG=0.02;
    double force = 5000.0;

    double drag_mag = dynamic_pressure*DG*wing_area; //drag force

    Vec3 weight = {0,0,9.81 * -mass};
    Vec3 lift = {0,0,dynamic_pressure*CL*wing_area};
    Vec3 thrust={force, 0, 0};
    Vec3 drag_direction = velocity.normalize() *-1.0;
    Vec3 drag = drag_direction*drag_mag;
    Vec3 net_force = weight + lift + thrust + drag; // [N]
    return net_force;


}