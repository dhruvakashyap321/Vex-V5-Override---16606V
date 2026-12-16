#include "robot-config.h"
#include "vex.h"
#include "PID.h"
#include "lift.h"
#include "functions.h"
#include "autons.h"

using namespace vex;

void rightAuton() {
  Lift1.spinFor(reverse, 250, degrees, 100, velocityUnits::pct, false);
  Lift2.spinFor(reverse, 250, degrees, 100, velocityUnits::pct, true);
  drivePID(7.75);
  Lift1.spinFor(forward, 230, degrees, 100, velocityUnits::pct, false);
  Lift2.spinFor(forward, 230, degrees, 100, velocityUnits::pct, true);
  wait(0.5, sec);
  clawMotor.spinFor(forward, 140, degrees, 100, velocityUnits::pct, false);
  wait(0.5, sec);
  drivePID(-6);
  Lift1.spinFor(forward, 100, degrees, 100, velocityUnits::pct, false);
  Lift2.spinFor(forward, 100, degrees, 100, velocityUnits::pct, true);
  turnPID(-47);
  drivePID(10.25);
  turnPID(33);
  clawMotor.spinFor(reverse, 8400, degrees, 100, velocityUnits::pct, false);
  drivePID(12.75);
  Lift1.spinFor(forward, 100, degrees, 100, velocityUnits::pct, false);
  Lift2.spinFor(forward, 100, degrees, 100, velocityUnits::pct, true);
  clawMotor.spinFor(forward, 140, degrees, 100, velocityUnits::pct, true);
  drivePID(-12);
  Lift1.spinFor(forward, 250, degrees, 100, velocityUnits::pct, false);
  Lift2.spinFor(forward, 250, degrees, 100, velocityUnits::pct, true);
  turnPID(-90);
  Lift1.spinFor(reverse, 500, degrees, 120, velocityUnits::pct, false);
  Lift2.spinFor(reverse, 500, degrees, 120, velocityUnits::pct, true);
  Lift1.spinFor(forward, 600, degrees, 100, velocityUnits::pct, false);
  Lift2.spinFor(forward, 600, degrees, 100, velocityUnits::pct, true);
  drivePID(-20);
  drivePID(12);
  drivePID(-20);
  drivePID(30);
}

void classAuton() {

}

void skillsAuton() {

  drivePID(11.5);
  turnPID(95);
  Lift1.spinFor(reverse, 250, degrees, 100, velocityUnits::pct, false);
  Lift2.spinFor(reverse, 250, degrees, 100, velocityUnits::pct, true);
  drivePID(12);
  Lift1.spinFor(forward, 250, degrees, 100, velocityUnits::pct, false);
  Lift2.spinFor(forward, 250, degrees, 100, velocityUnits::pct, true);
  clawMotor.spinFor(forward, 120, degrees, 100, velocityUnits::pct, false);
  wait(1.0, sec);
  drivePID(-12);
  Lift1.spinFor(forward, 100, degrees, 100, velocityUnits::pct, false);
  Lift2.spinFor(forward, 100, degrees, 100, velocityUnits::pct, true);
  turnPID(-47);
  clawMotor.spinFor(reverse, 4800, degrees, 100, velocityUnits::pct, false);
  drivePID(17);
  drivePID(-17);
  turnPID(47);
  Lift1.spinFor(reverse, 350, degrees, 100, velocityUnits::pct, false);
  Lift2.spinFor(reverse, 350, degrees, 100, velocityUnits::pct, true);
  drivePID(12);
  Lift1.spinFor(forward, 100, degrees, 100, velocityUnits::pct, false);
  Lift2.spinFor(forward, 100, degrees, 100, velocityUnits::pct, true);
  clawMotor.spinFor(forward, 120, degrees, 100, velocityUnits::pct, true);
  drivePID(-12);
  Lift1.spinFor(forward, 250, degrees, 100, velocityUnits::pct, false);
  Lift2.spinFor(forward, 250, degrees, 100, velocityUnits::pct, true);
  turnPID(-90);
  Lift1.spinFor(reverse, 500, degrees, 120, velocityUnits::pct, false);
  Lift2.spinFor(reverse, 500, degrees, 120, velocityUnits::pct, true);
  Lift1.spinFor(forward, 600, degrees, 100, velocityUnits::pct, false);
  Lift2.spinFor(forward, 600, degrees, 100, velocityUnits::pct, true);
  drivePID(-20);
  drivePID(12);
  drivePID(-20);
  drivePID(30);
}

void leftAuton() {

  drivePID(11.5);
  turnPID(95);
  wait(1.0, sec);
  Lift1.spinFor(reverse, 250, degrees, 100, velocityUnits::pct, false);
  Lift2.spinFor(reverse, 250, degrees, 100, velocityUnits::pct, true);
  drivePID(12);
  wait(1.0, sec);
  Lift1.spinFor(forward, 250, degrees, 100, velocityUnits::pct, false);
  Lift2.spinFor(forward, 250, degrees, 100, velocityUnits::pct, true);
  clawMotor.spinFor(forward, 120, degrees, 100, velocityUnits::pct, false);
  wait(1.0, sec);
  Lift1.spinFor(reverse, 500, degrees, 120, velocityUnits::pct, false);
  Lift2.spinFor(reverse, 500, degrees, 120, velocityUnits::pct, true);
  Lift1.spinFor(forward, 600, degrees, 100, velocityUnits::pct, false);
  Lift2.spinFor(forward, 600, degrees, 100, velocityUnits::pct, true);
  wait(1.0, sec);
  drivePID(-12);
  turnPID(-90);
  drivePID(-18);
  drivePID(12);
  drivePID(-18);
  drivePID(12);
}