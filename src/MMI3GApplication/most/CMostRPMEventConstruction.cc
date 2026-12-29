/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CMostRPMEvent=0x09984be8 _ZN9CRPMEventD2Ev=0x0904cdec _ZN13CMostRPMEventD1Ev=0x0904bac0 _ZN13CMostRPMEventD0Ev=0x0904bae0 _ZdlPv=0x0807e414 */

#pragma interface

class CRPMEvent {
public:
    virtual ~CRPMEvent();
};

class CMostRPMEvent : public CRPMEvent {
public:
    virtual ~CMostRPMEvent();
};

CMostRPMEvent::~CMostRPMEvent()
{
}
