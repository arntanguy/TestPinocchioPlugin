#include "TestPinocchioPlugin.h"

TestPinocchioPlugin::TestPinocchioPlugin(mc_rbdyn::RobotModulePtr rm, double dt, const mc_rtc::Configuration & config)
: mc_control::fsm::Controller(rm, dt, config)
{

  mc_rtc::log::success("TestPinocchioPlugin init done ");
}

bool TestPinocchioPlugin::run()
{
  return mc_control::fsm::Controller::run();
}

void TestPinocchioPlugin::reset(const mc_control::ControllerResetData & reset_data)
{
  mc_control::fsm::Controller::reset(reset_data);
}


