/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

class CVideoConnection;

class CVideoConnection {
public:
    void setDeInterlacing(const int &mode) __asm__("FUN_084334f0");
    int traceInit() __asm__("FUN_0843352c");

    int m_0[11];
    int m_44;
};

extern CHBTraceInfo traceVideoConnection __asm__("d_09cdbf9c");

void CVideoConnection::setDeInterlacing(const int &mode)
{
    CHBTrace trace(&traceVideoConnection);
    m_44 = mode;
}

int CVideoConnection::traceInit()
{
    CHBTrace trace(&traceVideoConnection);
    return m_44;
}
