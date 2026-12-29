/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPMMEDirectedSyncDetailTr {
public:
    void stopQuery() __asm__("FUN_087cce88");

    int m_0;
};

class CDmsTxBase {
public:
    void stopQuery() __asm__("FUN_087937c8");

    int m_0[4];
    CPMMEDirectedSyncDetailTr m_16;
};

class CDmsTxBaseBase {
public:
    void release() __asm__("FUN_087936c0");
};

void CDmsTxBaseBase::release()
{
}

void CDmsTxBase::stopQuery()
{
    m_16.stopQuery();
}
