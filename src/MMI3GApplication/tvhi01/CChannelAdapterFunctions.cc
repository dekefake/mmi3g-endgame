/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN15CChannelAdapterC1EP15CTVHI01StubBaseP11CTVPropertyP23CTVTunedProgramProperty=0x08fa9c9c _ZN24CProgramListAdapterEntryC1Ei=0x08faa748 _ZN23CProgramListAdapterItemC1Ei=0x08faa7b8 _ZN19CProgramListAdapterC1EP15CTVHI01StubBaseP22CTVProgramListPropertyP17CTVStreamProperty=0x08faa828 _ZN23CProgramListAdapterBaseC2EP15CTVHI01StubBase=0x093a4efc _ZN19CChannelAdapterBaseC2EP15CTVHI01StubBase=0x093a4f8c _ZTV15CChannelAdapter=0x0994f5e8 _ZTV19CProgramListAdapter=0x0994fc28 */
#include "CHBTrace.h"

#pragma interface

class CTVHI01StubBase;
class CTVProgramListProperty;
class CTVProperty;
class CTVStreamProperty;
class CTVTunedProgramProperty;

class CChannelAdapterBase {
public:
    CChannelAdapterBase(CTVHI01StubBase *);
    CChannelAdapterBase();
    virtual void v0();

    int m_pad;
};

class CChannelAdapter : public CChannelAdapterBase {
public:
    CChannelAdapter(CTVHI01StubBase *tVHI01StubBase, CTVProperty *tvProperty, CTVTunedProgramProperty *tvTunedProgramProperty);

    CTVProperty *m_tvProperty;
    CTVTunedProgramProperty *m_tvTunedProgramProperty;
};

class CProgramListAdapterBase {
public:
    CProgramListAdapterBase(CTVHI01StubBase *);
    CProgramListAdapterBase();
    virtual void v0();

    int m_pad;
};

class CProgramListAdapterEntry {
public:
    CProgramListAdapterEntry(int);
    CProgramListAdapterEntry();
};

class CProgramListAdapterItem {
public:
    CProgramListAdapterItem(int);
    CProgramListAdapterItem();
};

class CProgramListAdapter : public CProgramListAdapterBase {
public:
    CProgramListAdapter(CTVHI01StubBase *tVHI01StubBase, CTVProgramListProperty *tvProgramListProperty, CTVStreamProperty *tvStreamProperty);

    CTVProgramListProperty *m_tvProgramListProperty;
    CTVStreamProperty *m_tvStreamProperty;
    CProgramListAdapterEntry m_programListAdapterEntry;
    int m_pad[6];
    CProgramListAdapterItem m_programListAdapterItem;
};

extern const CHBTraceInfo traceConstructor __asm__("d_09d780a4");
extern const CHBTraceInfo traceRequest __asm__("d_09d780d4");
extern const char sCChannelAdapterCChannelAdapter[] __asm__("s_0994f610");

CChannelAdapter::CChannelAdapter(CTVHI01StubBase *tVHI01StubBase, CTVProperty *tvProperty, CTVTunedProgramProperty *tvTunedProgramProperty)
    : CChannelAdapterBase(tVHI01StubBase)
{
    m_tvProperty = tvProperty;
    m_tvTunedProgramProperty = tvTunedProgramProperty;
    CHBTrace trace(&traceConstructor);
    trace.info(sCChannelAdapterCChannelAdapter);
}

CProgramListAdapter::CProgramListAdapter(CTVHI01StubBase *tVHI01StubBase, CTVProgramListProperty *tvProgramListProperty, CTVStreamProperty *tvStreamProperty)
    : CProgramListAdapterBase(tVHI01StubBase), m_tvProgramListProperty(tvProgramListProperty), m_tvStreamProperty(tvStreamProperty), m_programListAdapterEntry(0), m_programListAdapterItem(0)
{
    CHBTrace trace(&traceRequest);
}
