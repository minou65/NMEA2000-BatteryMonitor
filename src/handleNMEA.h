#ifndef _HANDLENMEA_h
#define _HANDLENMEA_h

#if defined(ARDUINO) && ARDUINO >= 100
#include "arduino.h"
#else
#include "WProgram.h"
#endif

extern void setupNMEA();
extern void loopNMEA();



#endif