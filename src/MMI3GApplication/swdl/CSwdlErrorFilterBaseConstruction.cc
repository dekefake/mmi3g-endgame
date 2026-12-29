/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CSwdlErrorFilterBase=0x095c78a4 _ZN20CASWDLEventProcessorD2Ev=0x086c76c4 _ZN20CSwdlErrorFilterBaseD1Ev=0x086c7980 _ZN20CSwdlErrorFilterBaseD0Ev=0x086c79a0 _ZdlPv=0x0807e414 */

#pragma interface

class CASWDLEventProcessor {
public:
    virtual ~CASWDLEventProcessor();
};

class CSwdlErrorFilterBase : public CASWDLEventProcessor {
public:
    virtual ~CSwdlErrorFilterBase();
};

CSwdlErrorFilterBase::~CSwdlErrorFilterBase()
{
}
