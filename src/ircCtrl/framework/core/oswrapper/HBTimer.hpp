#ifndef HBTIMER_HPP
#define HBTIMER_HPP

#include "framework/core/oswrapper/HBOSTypes.hpp"

namespace HBTimer
{
struct SHBTimerServer;

bool destroyTimer(SHBTimerServer& timerServer, UInt32 timerHandle);
}

#endif
