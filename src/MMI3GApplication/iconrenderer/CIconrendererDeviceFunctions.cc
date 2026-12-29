/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN19CIconrendererDeviceC1Ev=0x0855c650 _ZN19CIconrendererDeviceD1Ev=0x0855c6b8 _ZN19CIconrendererDeviceD0Ev=0x0855c720 _ZN14CDevctlHandlerC2Ev=0x08c75030 _ZN14CDevctlHandlerD2Ev=0x08c75048 _ZTV19CIconrendererDevice=0x0955c870 */
#include "CHBTrace.h"

#pragma interface

class CIconrendererDeviceListener;
class CStyleArchive;

class CDevctlHandler {
public:
    CDevctlHandler();
    virtual ~CDevctlHandler();

};

class CIconrendererDevice : public CDevctlHandler {
public:
    CIconrendererDevice();
    virtual ~CIconrendererDevice();

    CIconrendererDeviceListener *m_iconrendererDeviceListener;
    CStyleArchive *m_styleArchive;
};

class CStyleArchive {
public:
    static CStyleArchive *instance() __asm__("FUN_08557254");
};

class CIconrendererDeviceListener {
public:
    virtual void v0();
    virtual void v1();
};

extern const CHBTraceInfo traceConstr __asm__("d_09ce02f4");
extern const char sVoidConstructor[] __asm__("s_0955c8f4");
extern const char sVoidDestructor[] __asm__("s_0955c908");

void handle(CIconrendererDevice *) __asm__("FUN_0855c5bc");

CIconrendererDevice::CIconrendererDevice()
{
    m_styleArchive = CStyleArchive::instance();
    CHBTrace trace(&traceConstr);
    trace.info(sVoidConstructor);
    handle(this);
}

CIconrendererDevice::~CIconrendererDevice()
{
    CHBTrace trace(&traceConstr);
    trace.info(sVoidDestructor);
    CIconrendererDeviceListener *iconrendererDeviceListener = m_iconrendererDeviceListener;
    if (iconrendererDeviceListener) {
        iconrendererDeviceListener->v1();
        m_iconrendererDeviceListener = 0;
    }
}
