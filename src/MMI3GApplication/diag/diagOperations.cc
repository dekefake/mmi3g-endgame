/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x096ea6c0 .LC1=0x096ea6e0 */
#include "CHBTrace.h"

class CDiagStack2;
class CDiagListLast1;
class CRBDiagExecInfo;

class CDiagStack2 {
public:
    void pop() __asm__("FUN_093b0450");
};

class CDiagListLast1 : public CDiagStack2 {
public:
    int *last() __asm__("FUN_093b0880");

    int m_0;
};

class CRBDiagExecInfo {
public:
    int popLowerLayer() __asm__("FUN_093b0898");

    int m_pad0[36];
    CDiagListLast1 m_144;
};

extern const CHBTraceInfo traceResponseAntennaState __asm__("d_09d051fc");

void responseError(int error, int value) __asm__("FUN_0895ca18");

void responseError(int error, int value)
{
    CHBTrace trace(&traceResponseAntennaState);
    if (value == 516)
        trace.error("Responsefailure: RequestError");
    if (value == 517)
        trace.error("Responsefailure: RequestBusy");
}

int CRBDiagExecInfo::popLowerLayer()
{
    int result;

    result = *m_144.last();
    m_144.pop();
    return result;
}
