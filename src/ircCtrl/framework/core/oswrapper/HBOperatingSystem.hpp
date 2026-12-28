#ifndef HBOPERATINGSYSTEM_HPP
#define HBOPERATINGSYSTEM_HPP

#include <stdarg.h>
#include "framework/core/base/HBTypes.h"
#include "framework/core/containers/THBVector.hpp"
#include "framework/core/oswrapper/HBOSTypes.hpp"

namespace HBOperatingSystem
{
UInt64 getClockValue(Int32 clockId);
UInt64 getMonotonicTime(UInt64* pResult = 0);
HBOSTypes::PID getCurrentPID();
HBOSTypes::PROCESS_HANDLE spawnProcess(char const* pExecutableName, char const* pArg);
void setThreadName(char const* name);
Int32 setSignalMask(Int32 const* pSignals, UInt32 nSignals, Int32* pOld, HBOSTypes::SignalMaskMode mode);
Int32 waitForProcesses(THBVector<Int32>& processes);
Int32 vsnprintf(char* buf, Int32 count, char const* format, va_list arg);
}

#endif
