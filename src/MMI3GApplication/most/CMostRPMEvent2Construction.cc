/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CMostRPMEvent2=0x099852e8 _ZN9CRPMEventD2Ev=0x0904cdec _ZN14CMostRPMEvent2D1Ev=0x0904cae0 _ZN14CMostRPMEvent2D0Ev=0x0904cb00 _ZdlPv=0x0807e414 */

#pragma interface

class CRPMEvent {
public:
    virtual ~CRPMEvent();
};

class CMostRPMEvent2 : public CRPMEvent {
public:
    virtual ~CMostRPMEvent2();
};

CMostRPMEvent2::~CMostRPMEvent2()
{
}
