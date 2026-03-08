#pragma once

#include <vector_defs.h>

/**
 * Pose3D includes information about the 3D pose of a robot.
 */
struct Pose
{
    TVector<float> pos;
    TVector<float> theta;

    Pose(void) {}
    Pose(float x, float y, float z, float th_x = 0, float th_y = 0, float th_z = 0) 
        {pos.x = x; pos.y = y; pos.z = z; theta.x = th_x; theta.y = th_y; theta.z = th_z;}
};

/**
 * Twist3D is similar to Pose3D, but velocities, instead of positions.
 * 
 * Whereas Pose is position/attitude, Twist contains velocity/ang. vel.
 */
struct Twist
{
    TVector<float> vel;
    TVector<float> omega;

    Twist(void) {}
};

