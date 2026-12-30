/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo traceChangedTrip __asm__("d_09d10d40");

class CNavExLogdevFunctions;

class CNavExRouteOptionsLogdevFunction {
public:
    int resultAckParameter1(unsigned short senderHandle) __asm__("FUN_0818f8b0");
    void removeSession(unsigned short senderHandle) __asm__("FUN_08c68c40");
};

CNavExRouteOptionsLogdevFunction &routeOptions(CNavExLogdevFunctions *functions) __asm__("FUN_081a8d1c");

class CNavExLogdevRouteOptions {
public:
    int changedTrip(int request, int &routeHandle, int isComplete) const __asm__("FUN_08e2be84");

private:
    int m_0[36];
    CNavExLogdevFunctions *m_functions;
};

int CNavExLogdevRouteOptions::changedTrip(int request, int &routeHandle, int isComplete) const
{
    CHBTrace trace(&traceChangedTrip);
    CNavExRouteOptionsLogdevFunction &function = routeOptions(m_functions);
    routeHandle = function.resultAckParameter1(request);
    if (isComplete)
        function.removeSession(request);
    return 1;
}
