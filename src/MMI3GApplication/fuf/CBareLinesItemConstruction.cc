/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CNodeQueueC1Ev=0x08e6ea90 _ZN14CSavedEndsBaseC2Ev=0x08e6f30c _ZN10SSavedEndsC1ERKS_=0x08e6f324 _ZN14CBareLinesItemC1Ev=0x08e6f520 _ZN10SFufItem24C1Ev=0x08e6f95c */

class CBareLinesItem {
public:
    CBareLinesItem();

    int m_0;
    int m_4;
};

class CNodeQueue {
public:
    CNodeQueue();

    int m_0;
    int m_4;
    int m_8;
};

class CSavedEndsBase {
public:
    CSavedEndsBase();

    int m_0;
};

class SFufItem24 {
public:
    SFufItem24();

    short m_0;
    short m_2;
    int m_4;
};

class SSavedEnds : public CSavedEndsBase {
public:
    SSavedEnds(const SSavedEnds &other);
};

CNodeQueue::CNodeQueue()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

SSavedEnds::SSavedEnds(const SSavedEnds &other)
{
}

CBareLinesItem::CBareLinesItem()
{
    m_0 = 0;
    m_4 = 0;
}

SFufItem24::SFufItem24()
{
    m_0 = 0;
    m_4 = 0;
}
