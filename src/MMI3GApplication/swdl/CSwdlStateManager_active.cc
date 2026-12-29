/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo traceSwdlStates __asm__("d_09ce5414");

class CSWStateMap
{
public:
    int *value(int index) __asm__("FUN_086cc7f8");
    int m_count;
};

class CSwdlStateManager
{
public:
    int isActive(int state) __asm__("FUN_086cc5e0");
    int hasActiveState() __asm__("FUN_086cc900");
    int m_0;
    CSWStateMap m_states;
};

int CSwdlStateManager::hasActiveState()
{
    CHBTrace trace(&traceSwdlStates);
    for (int i = 0; i < m_states.m_count; i++) {
        if (isActive(*m_states.value(i)))
            return 1;
    }
    return 0;
}
