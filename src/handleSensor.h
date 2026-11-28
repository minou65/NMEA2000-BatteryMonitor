#ifndef _HANDLESENSOR_h
#define _HANDLESENSOR_h

#if defined(ARDUINO) && ARDUINO >= 100
#include "arduino.h"
#else
#include "WProgram.h"
#endif

extern bool updateINA226Config;

void setupSensor();
void loopSensor();

#endif
