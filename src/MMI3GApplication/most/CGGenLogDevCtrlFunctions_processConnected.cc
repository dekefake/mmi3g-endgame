/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CGGenLogDevCtrl {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    void processConnected() __asm__("FUN_0903c2f4");
    CGGenLogDevCtrl *self() __asm__("FUN_0903bea8");

    int m_pad[4];
    int m_value;
    int m_pad2;
    unsigned short m_value2;
};

extern const CHBTraceInfo traceCHBGeneralLogDevCtrl __asm__("d_09d7d970");
extern const char sCGGenLogDevCtrlProcLDConn0xDISCONNQUERYINFO1[] __asm__("s_09980970");

void CGGenLogDevCtrl::processConnected()
{
    CHBTrace trace(&traceCHBGeneralLogDevCtrl);
    trace.info(sCGGenLogDevCtrlProcLDConn0xDISCONNQUERYINFO1, m_value2);
    m_value = 1;
    v7();
}

CGGenLogDevCtrl *CGGenLogDevCtrl::self()
{
    return this;
}
