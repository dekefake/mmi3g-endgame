/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN14CSourceManagerC1ER17CConnectionEvents=0x0874abc4 _ZN18CSourceManagerBaseC2EP17CConnectionEvents=0x0904384c _ZTV14CSourceManager=0x095e0018 */
#include "CHBTrace.h"

#pragma interface

class CConnectionEvents;

class CSourceManagerBase {
public:
    CSourceManagerBase(CConnectionEvents *);
    CSourceManagerBase();
    virtual void v0();

};

class CPriorityMap {
public:
    int insert(const unsigned short &, const int &) __asm__("FUN_0874ab88");
};

class CSourceManager : public CSourceManagerBase {
public:
    CSourceManager(CConnectionEvents &connectionEvents);

    CPriorityMap m_priorityMap;
};

extern const unsigned short g_defaultSource __asm__("d_095e0028");
extern const CHBTraceInfo traceCPAudi3GPrioManager __asm__("d_09cf6cf0");
extern const char sCPAudi3GPrioManagerCPAudi3GPrioManagerCouldNotIn[] __asm__("s_095e0044");

CSourceManager::CSourceManager(CConnectionEvents &connectionEvents)
    : CSourceManagerBase(&connectionEvents)
{
    CHBTrace trace(&traceCPAudi3GPrioManager);
    int value = 1000;
    if (m_priorityMap.insert(g_defaultSource, value) != 1)
        trace.error(sCPAudi3GPrioManagerCPAudi3GPrioManagerCouldNotIn);
}
