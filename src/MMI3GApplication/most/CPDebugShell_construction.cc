/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CPDebugShellC1Ev=0x08743680 _ZN12CStaticBlockC1Ev=0x08744cc8 _ZN16SMostSortedMap16C1Ev=0x08744c98 _ZN16SMostSortedMap17C1Ev=0x08748950 _ZN16SMostSortedMap18C1Ev=0x08748ab4 _ZN20CStaticBlockListBaseC1Ev=0x08748acc _ZN6SData2C1ERK5SDataRK9CNameList=0x08744a34 _ZN9CIODeviceC1Ev=0x0807ff34 _ZN9CNameListC1ERKS_=0x087449e8 _ZTV20CStaticBlockListBase=0x095df6ec */
#pragma interface

class SData;

class CIODevice {
public:
    CIODevice();
    ~CIODevice();

    char m_data0[12];
};

class CPDebugShell {
public:
    CPDebugShell();

    CIODevice m_0;
    CIODevice m_12;
};

class CNameList {
public:
    CNameList(const CNameList &other);
    ~CNameList();

    char m_data[4];
};

class SData2 {
public:
    SData2(const SData &data, const CNameList &nameList);

    signed char m_0;
    char m_unused1[3];
    CNameList m_4;
};

class SMostSortedMap16 {
public:
    SMostSortedMap16();
    ~SMostSortedMap16();

    char m_data0[28];
};

class CStaticBlock {
public:
    CStaticBlock();

    SMostSortedMap16 m_0;
    SMostSortedMap16 m_28;
};

class SMostSortedMap17 {
public:
    SMostSortedMap17();
    ~SMostSortedMap17();

    char m_data0[40];
};

class SMostSortedMap18 {
public:
    SMostSortedMap18();
    ~SMostSortedMap18();

    char m_data[4];
};

class CStaticBlockListBase {
public:
    CStaticBlockListBase();
    virtual void vf00();

    SMostSortedMap17 m_4;
    SMostSortedMap18 m_44;
};

class SData {
public:
    signed char m_0;
};

CPDebugShell::CPDebugShell()
{
}

SData2::SData2(const SData &data, const CNameList &nameList)
    : m_0(data.m_0), m_4(nameList)
{
}

CStaticBlock::CStaticBlock()
{
}

CStaticBlockListBase::CStaticBlockListBase()
{
}
