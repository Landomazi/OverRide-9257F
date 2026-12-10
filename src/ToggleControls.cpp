#include "vex.h"

void TogglesSpin(int SpinNumber){
    Toggle.resetPosition();
    RightMotors.spin(vex::fwd, 5, vex::percent);
    LeftMotors.spin(vex::fwd, 5, vex::percent);
    Toggle.setVelocity(50,vex::percent);
    Toggle.spinTo(360 * SpinNumber, vex::degrees);
    RightMotors.stop();
    LeftMotors.stop();
}