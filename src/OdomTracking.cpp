
/*----------------------------------------------------------------------------*/
/*    Module:       OdomTracking.cpp                                          */
/*    Author:       Landon.kiely                                              */
/*----------------------------------------------------------------------------*/

#include "vex.h"
#include <cmath>
#include "OdomTracking.h"

// Global position
double globalX = 0.0;
double globalY = 0.0;
double globalHeading = 0.0;

// Last sensor values
double lastXPodDeg = 0.0;
double lastYPodDeg = 0.0;
double lastHeading = 0.0;
double headingOffset = 0.0;

// Tracking wheel constants
const double TrackingWheelDiameter = 2.0;
const double TrackingWheelCircumference = TrackingWheelDiameter * M_PI;

// Tracking wheel offsets from robot center (inches)
// Positive X offset = right
// Positive Y offset = forward
double xPodOffset = 0.0;
double yPodOffset = 0.0;

static double wrapDeg(double angle)
{
  while (angle > 180.0)
    angle -= 360.0;

  while (angle < -180.0)
    angle += 360.0;

  return angle;
}

// Reset odometry
void ResetOdom(double startX, double startY, double startHeading)
{
  globalX = startX;
  globalY = startY;

  Xpod.resetPosition();
  Ypod.resetPosition();

  headingOffset = startHeading - BotFacing();

  globalHeading = startHeading;

  lastXPodDeg = Xpod.position(vex::rotationUnits::deg);
  lastYPodDeg = Ypod.position(vex::rotationUnits::deg);

  lastHeading = startHeading;
}

// Update odometry
void UpdateOdom()
{
  // Read tracking wheels
  double xPodDeg = Xpod.position(vex::rotationUnits::deg);
  double yPodDeg = Ypod.position(vex::rotationUnits::deg);

  double xDeltaDeg = xPodDeg - lastXPodDeg;
  double yDeltaDeg = yPodDeg - lastYPodDeg;

  lastXPodDeg = xPodDeg;
  lastYPodDeg = yPodDeg;

  // Convert wheel rotation to inches
  double xInches =
      (xDeltaDeg / 360.0) * TrackingWheelCircumference;

  double yInches =
      (yDeltaDeg / 360.0) * TrackingWheelCircumference;

  // Calculate heading change
  double newHeading = BotFacing() + headingOffset;

  double deltaHeadingDeg = wrapDeg(newHeading - lastHeading);

  double deltaHeadingRad =
      deltaHeadingDeg * M_PI / 180.0;

  // Compensate for tracking wheel offsets
  double xRotationComp = deltaHeadingRad * xPodOffset;
  double yRotationComp = deltaHeadingRad * yPodOffset;

  xInches -= xRotationComp;
  yInches -= yRotationComp;

  // Average heading during movement
  double avgHeadingRad =
      (lastHeading + deltaHeadingDeg / 2.0) * M_PI / 180.0;

  // Convert robot-relative movement to global movement
  globalX += xInches * cos(avgHeadingRad)
           + yInches * sin(avgHeadingRad);

  globalY += -xInches * sin(avgHeadingRad)
           + yInches * cos(avgHeadingRad);

  // Update heading
  lastHeading = newHeading;
  globalHeading = newHeading;
}

// Accessors
double GetX() { return globalX; }
double GetY() { return globalY; }
double GetHeading() { return globalHeading; }

// Debug
void PrintOdom()
{
printf(
    "PODS | X: %.2f | Y: %.2f | Heading: %.2f\n",
    Xpod.position(vex::degrees),
    Ypod.position(vex::degrees),
    BotFacing()
);
}