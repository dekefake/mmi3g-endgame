/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CChannelListD1Ev=0x0808588c _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN11CSyncSourceD1Ev=0x09033df8 _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN12CGRPMJobListC1Ev=0x09033e24 */

class CChannelList {
public:
    ~CChannelList();

    int m_0;
};

class CGPointerListBase {
public:
    CGPointerListBase();

    int m_0[3];
};

class CGRPMJobList : public CGPointerListBase {
public:
    CGRPMJobList();

    int m_12;
};

class CHBRecordColumn {
public:
    ~CHBRecordColumn();

    int m_0;
};

class CSyncSource {
public:
    ~CSyncSource();

    int m_0;
    CHBRecordColumn m_4;
    int m_8[8];
    CChannelList m_40;
};

CSyncSource::~CSyncSource()
{
}

CGRPMJobList::CGRPMJobList()
{
    m_12 = 0;
}
