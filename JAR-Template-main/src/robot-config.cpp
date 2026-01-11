#include "vex.h"

using namespace vex;
using signature = vision::signature;
using code = vision::code;

// A global instance of brain used for printing to the V5 Brain screen.
brain Brain;

// The motor constructor takes motors as (port, ratio, reversed), so for example
motor LeftFront = motor(PORT19, ratio6_1, true);
motor LeftMid = motor(PORT11, ratio6_1, false);
motor LeftBack = motor(PORT13, ratio6_1, true);
motor RightFront = motor(PORT18, ratio6_1, false);
motor RightMid = motor(PORT20, ratio6_1, true);
motor RightBack = motor(PORT12, ratio6_1, false);
motor Intake1 = motor(PORT1, ratio6_1, false);
motor Intake2 = motor(PORT3, ratio6_1, true);
motor Intake3 = motor(PORT10, ratio6_1, false);
motor_group Intake = (Intake1, Intake2);

// Add your devices below, and don't forget to do the same in robot-config.h:

void vexcodeInit(void)
{
  // nothing to initialize
}