#include "TestPinocchioPlugin_Initial.h"

#include "../TestPinocchioPlugin.h"

void TestPinocchioPlugin_Initial::configure(const mc_rtc::Configuration & config)
{
}

void TestPinocchioPlugin_Initial::start(mc_control::fsm::Controller & ctl_)
{
  auto & ctl = static_cast<TestPinocchioPlugin &>(ctl_);
}

bool TestPinocchioPlugin_Initial::run(mc_control::fsm::Controller & ctl_)
{
  auto & ctl = static_cast<TestPinocchioPlugin &>(ctl_);
  output("OK");
  return true;
}

void TestPinocchioPlugin_Initial::teardown(mc_control::fsm::Controller & ctl_)
{
  auto & ctl = static_cast<TestPinocchioPlugin &>(ctl_);
}

EXPORT_SINGLE_STATE("TestPinocchioPlugin_Initial", TestPinocchioPlugin_Initial)
