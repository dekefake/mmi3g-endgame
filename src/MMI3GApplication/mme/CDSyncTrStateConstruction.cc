/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CDSyncTrState=0x09625934 _ZN17CDSyncTrStateBaseC2Ev=0x087936a0 _ZN13CDSyncTrStateC1EP24CDSyncTransactionHandler=0x087cbc14 */

#pragma interface

class CDSyncTransactionHandler;

class CDSyncTrStateBase {
public:
    CDSyncTrStateBase();
    virtual ~CDSyncTrStateBase();

    int m_4[3];
};

class CDSyncTrState : public CDSyncTrStateBase {
public:
    CDSyncTrState(CDSyncTransactionHandler *dSyncTransactionHandler);
    virtual ~CDSyncTrState();

private:
    int m_16;
    int m_20;
};

CDSyncTrState::CDSyncTrState(CDSyncTransactionHandler *dSyncTransactionHandler)
{
    m_16 = 0;
    m_20 = 1;
}
