/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CPackageListenerListC1Ev=0x088dd194 _ZN9SCarItem2C1Ev=0x088dd560 _ZN23CPackageListenerMapBaseD2Ev=0x088dd594 _ZN19CPackageListenerMapD1Ev=0x088dd5ac */

class CPackageListenerList {
public:
    CPackageListenerList();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CPackageListenerMapBase {
public:
    ~CPackageListenerMapBase();

    int m_0;
};

class CPackageListenerMap : public CPackageListenerMapBase {
public:
    ~CPackageListenerMap();
};

class SCarItem2 {
public:
    SCarItem2();

    int m_0;
    int m_4;
};

CPackageListenerList::CPackageListenerList()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

SCarItem2::SCarItem2()
{
    m_0 = 0;
    m_4 = 0;
}

CPackageListenerMap::~CPackageListenerMap()
{
}
