/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CGRLineCapsGRBuildVBODataEvent=0x09a07e90 _ZN21CGGRBuildVBODataEventD2Ev=0x092d9dac _ZN30CGRLineCapsGRBuildVBODataEventD1Ev=0x092d9f44 _ZN30CGRLineCapsGRBuildVBODataEventD0Ev=0x092d9f64 _ZdlPv=0x0807e414 */

#pragma interface

class CGGRBuildVBODataEvent {
public:
    virtual ~CGGRBuildVBODataEvent();
};

class CGRLineCapsGRBuildVBODataEvent : public CGGRBuildVBODataEvent {
public:
    virtual ~CGRLineCapsGRBuildVBODataEvent();
};

CGRLineCapsGRBuildVBODataEvent::~CGRLineCapsGRBuildVBODataEvent()
{
}
