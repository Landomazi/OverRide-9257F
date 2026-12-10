/*----------------------------------------------------------------------------*/
/*    Module:       Vex.h                                                     */
/*    Author:       Landon.kiely                                              */
/*----------------------------------------------------------------------------*/
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "v5.h"
#include "v5_vcs.h"
#include "Configure.h"
#include "OdomTracking.h"
#include "Heading.h"
#include "angle.h"
#include "Toggles.h"

#define waitUntil(condition)                                                   \
  do {                                                                         \
    wait(5, msec);                                                             \
  } while (!(condition))

#define repeat(iterations)                                                     \
  for (int iterator = 0; iterator < iterations; iterator++)