/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x095d4d18 */
#include "CHBTrace.h"

#pragma interface

class CDSIServiceAdapter;
class CDsiInitObj;

class CDSIServiceAdapter {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    void connect() __asm__("FUN_086fd638");

    int m_pad4[10];
    CDsiInitObj *m_44;
};

class CDsiInitObj {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    int get36() __asm__("FUN_086ff0ec");
};

extern const CHBTraceInfo cDSIServiceAdapterConnectTrace __asm__("d_09cf6058");

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
int initializeCDSIServiceAdapterConstructor(int, int) __asm__("FUN_086fec44");
void append(CDsiInitObj *, CDSIServiceAdapter *) __asm__("FUN_086ff2d4");

int dsiObjectGet() __asm__("FUN_086fef38");

void CDSIServiceAdapter::connect()
{
    CHBTrace trace(&cDSIServiceAdapterConnectTrace);
    vf18();
    if (!m_44)
        hbAssertFailed(703, "CDSIServiceAdapter.cpp");
    append(m_44, this);
    if (!m_44->get36())
        m_44->vf08();
    if (m_44->get36() != 1)
        hbAssertFailed(713, "CDSIServiceAdapter.cpp");
}

int dsiObjectGet()
{
    return initializeCDSIServiceAdapterConstructor(0, 65535);
}
