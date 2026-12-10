/*----------------------------------------------------------------------------*/
/*    Module:       configure.cpp                                             */
/*    Author:       Landon.kiely                                              */
/*----------------------------------------------------------------------------*/

#include "vex.h"

//competetion
vex::competition Competition;

//brain & controller
vex::brain BigBrain;
vex::controller Controller = vex::controller(vex::primary);
 
//right motors
vex::motor FrRight = vex::motor( vex::PORT11, vex::ratio6_1, true);
vex::motor BaRight = vex::motor( vex::PORT12, vex::ratio6_1, true);
vex::motor_group RightMotors = vex::motor_group(FrRight, BaRight);

//Left motors
vex::motor FrLeft = vex::motor( vex::PORT20, vex::ratio6_1, false);
vex::motor BaLeft = vex::motor( vex::PORT16, vex::ratio6_1, false);
vex::motor_group LeftMotors= vex::motor_group(FrLeft, BaLeft);

//Toggle motors
vex::motor Toggle = vex::motor(vex::PORT13, vex::ratio18_1, true);

//Lift
vex::motor LiftLeft = vex::motor(vex::PORT10, vex::ratio18_1, false);
vex::motor LiftRight = vex::motor(vex::PORT15, vex::ratio18_1, true);
vex::motor LiftBottom = vex::motor(vex::PORT18, vex::ratio18_1, false);
vex::motor_group Lift = vex::motor_group(LiftLeft, LiftRight, LiftBottom);

//piston
vex::pneumatics ClawPiston = vex::pneumatics(BigBrain.ThreeWirePort.A);

//Sensors
vex::inertial IMU1(vex::PORT14);
vex::inertial IMU2(vex::PORT19);
vex::rotation Ypod = vex::rotation(vex::PORT17, false);
vex::rotation Xpod = vex::rotation(vex::PORT7, true);
vex::rotation LiftReader = vex::rotation(vex::PORT8,true);
vex::color ToggleColorReader = vex::color(vex::PORT9);