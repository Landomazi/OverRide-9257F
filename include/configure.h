/*----------------------------------------------------------------------------*/
/*    Module:       configure.h                                               */
/*    Author:       Landon.kiely                                              */
/*----------------------------------------------------------------------------*/
#pragma once

//compettition
extern vex::competition Competition;
//brain and controllers
extern vex::brain BigBrain;
extern vex::controller Controller;
//Right Motors
extern vex::motor FrRight;
extern vex::motor BaRight;
extern vex::motor_group RightMotors;
//Left Motors
extern vex::motor FrLeft;
extern vex::motor BaLeft;
extern vex::motor_group LeftMotors;
//Intake
extern vex::motor Intake;
//piston
extern vex::pneumatics ClawPiston;
//lift
extern vex::motor LeftLift;
extern vex::motor RightLift;
extern vex::motor LiftBottom;
extern vex::motor_group Lift;
//Toggle
extern vex::motor Toggle;
//Sensors
extern vex::inertial IMU1;
extern vex::inertial IMU2;
extern vex::rotation Ypod;
extern vex::rotation LiftReader;
extern vex::rotation Xpod;
extern vex::color ToggleColorReader;
