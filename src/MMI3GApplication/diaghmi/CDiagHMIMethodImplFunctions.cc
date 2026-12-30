/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CDiagHMIMethodImplListener;

class CDiagHMIMethodImpl {
public:
    void requestSetPmlPassword() __asm__("FUN_088c82d4");

    int m_pad[31];
    CDiagHMIMethodImplListener *m_diagHMIMethodImplListener;
};

class CDiagHMIMethodImplListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15(int);
};

extern const CHBTraceInfo traceRequestSetPmlPassword __asm__("d_09d01240");
extern const char sSetParentalManagementLevelPassword[] __asm__("s_0969f8fc");

void CDiagHMIMethodImpl::requestSetPmlPassword()
{
    CHBTrace trace(&traceRequestSetPmlPassword);
    trace.info(sSetParentalManagementLevelPassword);
    CDiagHMIMethodImplListener *diagHMIMethodImplListener = m_diagHMIMethodImplListener;
    diagHMIMethodImplListener->v15(1);
}
