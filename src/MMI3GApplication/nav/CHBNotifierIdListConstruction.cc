/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CHBStubClientListC1Eii=0x0806ed0c _ZN13CNavItem3DataC1Ev=0x080604c8 _ZN9SNavItem3C1Ev=0x0806ef9c _ZTV11CHBStubBase=0x093d4a90 _ZN13CStubBaseDataD1Ev=0x0806eff0 _ZN14CStubBaseData2D1Ev=0x0806ecf4 _ZN14CHBThreadAgentD2Ev=0x08073ba8 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN17CHBNotifierIdListC1Ev=0x0806f11c */

#pragma interface

class CHBNotifierIdList {
public:
    CHBNotifierIdList();
    void init(int value7) __asm__("FUN_0806f0ec");
};

class CHBThreadAgent {
public:
    virtual ~CHBThreadAgent();

    int m_4[3];
};

class CStubBaseData {
public:
    ~CStubBaseData();

    int m_0;
};

class CStubBaseData2 {
public:
    ~CStubBaseData2();

    int m_0;
};

class CHBStubBase : public CHBThreadAgent {
public:
    virtual ~CHBStubBase();

    CStubBaseData2 m_16;
    int m_20[10];
    CStubBaseData m_60;
    int m_64[9];
    int m_100;
};

class CHBStubClientList {
public:
    CHBStubClientList(int value1, int value2);
    void init(int value2) __asm__("FUN_0806ec48");

    int m_0[7];
    int m_28;
};

class CNavItem3Data {
public:
    CNavItem3Data();

    int m_0;
};

class SNavItem3 {
public:
    SNavItem3();

    int m_0;
    CNavItem3Data m_4;
};

CHBStubClientList::CHBStubClientList(int value1, int value2)
{
    init(value2);
    m_28 = value1;
}

SNavItem3::SNavItem3()
    : m_0(0)
{
}

CHBStubBase::~CHBStubBase()
{
    m_100 = 0;
}

CHBNotifierIdList::CHBNotifierIdList()
{
    init(0);
}
