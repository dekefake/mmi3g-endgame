/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

class CGNavMorphableVector {
public:
    int size(int &) __asm__("FUN_0815b540");
    int clear() __asm__("FUN_0815b724");
    int remove(unsigned) __asm__("FUN_0815bc80");
};

class CGNavRouteMemory {
public:
    int removeRoute(unsigned value) __asm__("FUN_08159ddc");
    int removeAllRoutes() __asm__("FUN_08159e74");
    int size(int &value) __asm__("FUN_08159ef8");

    int m_pad;
    CGNavMorphableVector m_navMorphableVector;
    int m_pad2[137];
    CHBString m_string;
};

extern char g_data[] __asm__("d_093ff414");
extern const CHBTraceInfo traceLL __asm__("d_09a6dc2c");
extern const char sId[] __asm__("s_093ff470");
extern const char sRc[] __asm__("s_093ff494");
extern const char sCGNavRouteMemoryRemoveRoute[] __asm__("s_093ff4a0");
extern const char sCGNavRouteMemoryRemoveRoutes[] __asm__("s_093ff4c8");
extern const char sCGNavRouteMemorySizeInt32Size[] __asm__("s_093ff4f0");
extern const char sSize[] __asm__("s_093ff51c");

int CGNavRouteMemory::removeRoute(unsigned value)
{
    CHBTrace trace(&traceLL);
    int remove2 = m_navMorphableVector.remove(value);
    if (trace.isEnabled(8)) {
        trace.info(sCGNavRouteMemoryRemoveRoute, m_string.c_str());
        trace.info(sId, value);
        trace.info(sRc, remove2);
        trace.info(g_data);
    }
    return remove2;
}

int CGNavRouteMemory::removeAllRoutes()
{
    CHBTrace trace(&traceLL);
    int clear2 = m_navMorphableVector.clear();
    if (trace.isEnabled(8)) {
        trace.info(sCGNavRouteMemoryRemoveRoutes, m_string.c_str());
        trace.info(sRc, clear2);
        trace.info(g_data);
    }
    return clear2;
}

int CGNavRouteMemory::size(int &value)
{
    CHBTrace trace(&traceLL);
    int size2 = m_navMorphableVector.size(value);
    if (trace.isEnabled(8)) {
        trace.info(sCGNavRouteMemorySizeInt32Size, m_string.c_str());
        trace.info(sSize, value);
        trace.info(sRc, size2);
        trace.info(g_data);
    }
    return size2;
}
