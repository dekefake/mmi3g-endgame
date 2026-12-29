/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CTypeMapBaseC2Ev=0x08e72470 _ZN12CArcListBaseC2Ev=0x08e72738 _ZN13CNameListBaseD2Ev=0x08e72750 _ZN9CNameListD1Ev=0x08e72778 */

class CArcListBase {
public:
    CArcListBase();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CNameListBase {
public:
    ~CNameListBase();

    int m_0;
};

class CNameList : public CNameListBase {
public:
    ~CNameList();
};

class CTypeMapBase {
public:
    CTypeMapBase();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

CTypeMapBase::CTypeMapBase()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CArcListBase::CArcListBase()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CNameList::~CNameList()
{
}
