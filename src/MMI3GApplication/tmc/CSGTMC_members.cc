/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN23CGTmcCentralBuilderBaseD2Ev=0x080deedc _ZN23CGTmcCentralBuilderBaseD1Ev=0x080def68 _ZTV23CGTmcCentralBuilderBase=0x093e3c54 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CGTmcCentralBuilderBaseListener2;
class CGTmcCentralBuilderBaseListener;
class CPResourcePrioManagerDevImpl;

class CGTmcCentralBuilderBase {
public:
    virtual ~CGTmcCentralBuilderBase();

    int m_pad;
    CGTmcCentralBuilderBaseListener *m_tmcCentralBuilderBaseListener;
    CPResourcePrioManagerDevImpl *m_resourcePrioManagerDevImpl;
    CGTmcCentralBuilderBaseListener2 *m_tmcCentralBuilderBaseListener2;
    int m_pad2[3];
    CHBString m_string;
};

class CGTmcCentralBuilderBaseListener {
public:
    virtual void v0();
    virtual void v1();
};

class CGTmcCentralBuilderBaseListener2 {
public:
    virtual void v0();
    virtual void v1();
};

class CPResourcePrioManagerDevImpl {
public:
    void deleteValue() __asm__("FUN_0807e414");
};

extern const CHBTraceInfo traceCGTmcCentralBuilderBase __asm__("d_09a6c874");
extern const char sCGTmcCentralBuilderBase[] __asm__("s_093e3ca0");

CGTmcCentralBuilderBase::~CGTmcCentralBuilderBase()
{
    CHBTrace trace(&traceCGTmcCentralBuilderBase);
    if (trace.isEnabled(64))
        trace.debug(sCGTmcCentralBuilderBase);
    CGTmcCentralBuilderBaseListener *tmcCentralBuilderBaseListener = m_tmcCentralBuilderBaseListener;
    if (tmcCentralBuilderBaseListener)
        tmcCentralBuilderBaseListener->v1();
    CGTmcCentralBuilderBaseListener2 *tmcCentralBuilderBaseListener2 = m_tmcCentralBuilderBaseListener2;
    if (tmcCentralBuilderBaseListener2)
        tmcCentralBuilderBaseListener2->v1();
    m_resourcePrioManagerDevImpl->deleteValue();
}
