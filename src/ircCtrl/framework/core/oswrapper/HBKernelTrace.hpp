#ifndef HBKERNELTRACE_HPP
#define HBKERNELTRACE_HPP

#include "framework/core/base/HBTypes.h"

typedef UInt16 tEventCodeOffset;

namespace HBKernelTrace
{
bool addStringUserEvent(tEventCodeOffset code, char const* pString);
}

#endif
