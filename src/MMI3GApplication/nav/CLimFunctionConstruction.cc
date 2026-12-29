/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CLimStatusC1Ev=0x08efa060 _ZN12CLwtSlotLinkD1Ev=0x08efc76c _ZN12CLimIteratorD1Ev=0x0820ed16 _ZN8CLimListD1Ev=0x08203350 _ZN8CLwtSlotD1Ev=0x08efe234 _ZTV12CLimFunction=0x0991d54c _ZN12CLimFunctionD2Ev=0x08f03f44 _ZN10CLimFilterC1Ev=0x08efe268 _ZN7SLimJobC1Ev=0x08f04fa4 */

#pragma interface

class CLimFilter {
public:
    CLimFilter();

    int m_0;
};

class CLimFunction {
public:
    virtual ~CLimFunction();

    int m_4;
    int m_8;
};

class CLimIterator {
public:
    ~CLimIterator();

    int m_0;
};

class CLimList {
public:
    ~CLimList();

    int m_0;
};

class CLimStatus {
public:
    CLimStatus();
    void init(int value7) __asm__("FUN_08efa050");

    int m_0;
    short m_4;
    short m_6;
    int m_8;
    int m_12;
    int m_16;
};

class CLwtSlot {
public:
    ~CLwtSlot();

    int m_0[275];
    CLimList m_1100;
    int m_1104[518];
    CLimIterator m_3176;
};

class CLwtSlotLink {
public:
    ~CLwtSlotLink();

    int m_0;
    int m_4;
};

class SLimJob {
public:
    SLimJob();

    int m_0[2];
    CLimFilter m_8;
};

CLimStatus::CLimStatus()
{
    init(5);
    m_4 = 0;
    m_8 = 1;
    m_12 = 0;
    m_16 = 0;
}

CLwtSlotLink::~CLwtSlotLink()
{
    m_0 = 0;
    m_4 = 0;
}

CLwtSlot::~CLwtSlot()
{
}

CLimFunction::~CLimFunction()
{
    m_8 = 0;
    m_4 = 0;
}

SLimJob::SLimJob()
{
}
