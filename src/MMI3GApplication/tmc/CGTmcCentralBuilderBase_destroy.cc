/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV23CGTmcCentralBuilderBase=0x093e3c54 _ZN9CHBStringD1Ev=0x08077774 _ZN23CGTmcCentralBuilderBaseD0Ev=0x080deff4 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZdlPv=0x0807e414 .LC0=0x093e3ca0 */
#include "CHBTrace.h"

#pragma interface

class CHBString
{
public:
    ~CHBString();
    int m_0;
};

class CTmcBuilderPart
{
public:
    virtual ~CTmcBuilderPart();
};

extern const CHBTraceInfo traceTmcCentralBuilder __asm__("d_09a6c874");

class CGTmcCentralBuilderBase
{
public:
    virtual ~CGTmcCentralBuilderBase();
    int m_4;
    CTmcBuilderPart *m_8;
    int *m_12;
    CTmcBuilderPart *m_16;
    int m_20[3];
    CHBString m_name;
};

CGTmcCentralBuilderBase::~CGTmcCentralBuilderBase()
{
    CHBTrace trace(&traceTmcCentralBuilder);
    if (trace.isEnabled(64))
        trace.debug("~CGTmcCentralBuilderBase()");
    delete m_8;
    delete m_16;
    delete m_12;
}
