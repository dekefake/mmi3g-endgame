/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN33CMMEDSyncAutoplayDataDataBaseBaseD2Ev=0x087cff40 _ZN29CMMEDSyncAutoplayDataDataBaseD2Ev=0x087d0074 _ZTV21CMMEDSyncAutoplayData=0x096272f0 _ZN25CMMEDSyncAutoplayDataDataC1Ev=0x087d00e4 _ZN21CMMEDSyncAutoplayDataC1Ei=0x087d00fc */

#pragma interface

class CMMEDSyncAutoplayDataData {
public:
    CMMEDSyncAutoplayDataData();

    int m_0;
};

class CMMEDSyncAutoplayData {
public:
    CMMEDSyncAutoplayData(int value);
    virtual ~CMMEDSyncAutoplayData();

    int m_4;
    CMMEDSyncAutoplayDataData m_8;
    int m_12[9];
    int m_48;
};

class CMMEDSyncAutoplayDataDataBaseBase {
public:
    ~CMMEDSyncAutoplayDataDataBaseBase();

    int m_0;
};

class CMMEDSyncAutoplayDataDataBase : public CMMEDSyncAutoplayDataDataBaseBase {
public:
    ~CMMEDSyncAutoplayDataDataBase();
};

CMMEDSyncAutoplayDataDataBase::~CMMEDSyncAutoplayDataDataBase()
{
}

CMMEDSyncAutoplayData::CMMEDSyncAutoplayData(int value)
    : m_4(value), m_48(0)
{
}
