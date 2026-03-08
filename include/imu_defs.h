#pragma once

#include <vector_defs.h>

struct GyroDatum
{
    TVector<float> gamma;     // gyro reading in bits; passed as float, since bias is a float
    float mdpsPerLSB;       // sensitivity factor
    float deltaT;           // time since last reading
};

struct AccDatum
{
    TVector<float> alpha;     // accelerometer reading in bits
    float mgPerLSB;         // sensitivity factor
};