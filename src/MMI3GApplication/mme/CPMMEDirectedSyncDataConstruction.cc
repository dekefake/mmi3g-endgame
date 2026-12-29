/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CMMEDirectedSyncDataDataD1Ev=0x08797218 _ZN21CPMMEDirectedSyncDataD1Ev=0x0879724c */

class CMMEDirectedSyncDataData {
public:
    ~CMMEDirectedSyncDataData();

    int m_0;
};

class CPMMEDirectedSyncData {
public:
    ~CPMMEDirectedSyncData();

private:
    int m_0[2];
    CMMEDirectedSyncDataData m_8;
};

CPMMEDirectedSyncData::~CPMMEDirectedSyncData()
{
}
