/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CDSyncTrState=0x09625934 _ZN14CDmsTxBaseBaseD2Ev=0x087936d0 _ZN13CDSyncTrStateD1Ev=0x087cbc40 _ZN13CDSyncTrStateD0Ev=0x087ccfb8 _ZdlPv=0x0807e414 */

#pragma interface

class CDmsTxBaseBase {
public:
    virtual ~CDmsTxBaseBase();
};

class CDSyncTrState : public CDmsTxBaseBase {
public:
    virtual ~CDSyncTrState();
};

CDSyncTrState::~CDSyncTrState()
{
}
