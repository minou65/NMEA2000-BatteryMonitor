// handleTemperatur.h

#ifndef _HANDLETEMPERATUR_h
#define _HANDLETEMPERATUR_h

#if defined(ARDUINO) && ARDUINO >= 100
	#include "arduino.h"
#else
	#include "WProgram.h"
#endif

extern void setupTemperatur();
extern void loopTemperature();
extern volatile float GetTemperatur();

#endif