/* asmtree-syms: _ZN14IHBRuntimeInfoD2Ev=0x0805b208 _ZN14IHBRuntimeInfoD1Ev=0x0805b220 _ZN14IHBRuntimeInfoD0Ev=0x0805b238 _ZTV14IHBRuntimeInfo=0x08077c84 _ZN14IHBRuntimeInfoC2Ev=0x0805b1f0  _ZdlPv=0x08054dcc */

#include "CHBEvent.h"

IHBRuntimeInfo::IHBRuntimeInfo()
{
}

IHBRuntimeInfo::~IHBRuntimeInfo()
{
}

void *IHBRuntimeInfo::castTo(const CHBEventType *type)
{
    return type == &s_type ? this : 0;
}
