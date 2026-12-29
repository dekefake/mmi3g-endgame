/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18COnOffListenerBase=0x095c7894 _ZN18COnOffListenerBaseC2Ev=0x086c78d8 _ZTV20CSwdlErrorFilterBase=0x095c78a4 _ZN20CASWDLEventProcessorC2Ev=0x086c76ac _ZN20CSwdlErrorFilterBaseC2Ev=0x086c793c */

#pragma interface

class CASWDLEventProcessor {
public:
    CASWDLEventProcessor();
    virtual ~CASWDLEventProcessor();
};

class COnOffListenerBase {
public:
    COnOffListenerBase();
    virtual ~COnOffListenerBase();
};

class CSwdlErrorFilterBase : public CASWDLEventProcessor {
public:
    CSwdlErrorFilterBase();
    virtual ~CSwdlErrorFilterBase();
};

COnOffListenerBase::COnOffListenerBase()
{
}

CSwdlErrorFilterBase::CSwdlErrorFilterBase()
{
}
