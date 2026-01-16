# Smart-Temperature-control-system--IOT-
The Smart Temperature-Based Fan Control System is an automation project that controls a fan based on room temperature.  The main idea of this project is to reduce unnecessary power consumption by turning the fan ON only when the temperature crosses a predefined limit.  
The solution uses a temperature sensor to continuously monitor the room temperature.

If the temperature is greater than 30°C, the fan turns ON

If the temperature is less than or equal to 30°C, the fan turns OFF

This automatic control helps in saving electricity and demonstrates a simple automation system.
COMPONENTS USED (SIMULATED)

Arduino Uno

Temperature Sensor (TMP36)

DC Motor (Fan)

NPN Transistor

Resistors

Breadboard

Jumper Wires

TinkerCAD Simulation Platform
WORKING PRINCIPLE

The temperature sensor measures the current room temperature.

The Arduino reads the temperature value from the sensor.

The Arduino compares the temperature with a predefined threshold (30°C).

If the temperature exceeds the threshold, the Arduino sends a signal to turn ON the fan.

If the temperature falls below the threshold, the Arduino turns OFF the fan.

In TinkerCAD, the fan operation is represented by a spinning star symbol on the motor.https://www.tinkercad.com/things/4g03CCKi1PO-brave-habbi-wluff
