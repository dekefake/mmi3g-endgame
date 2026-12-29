/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CStaticChannelC1Ehi=0x08744898 _ZN9CNameListC1Ev=0x087448f8 _ZN11SMostItem36C1Ev=0x08744c08 _ZN11SMostItem39C1Ev=0x087454c8 _ZN11SMostItem38C1Ev=0x0874586c */

class CNameList {
public:
    CNameList();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CStaticChannel {
public:
    CStaticChannel(unsigned char value1, int value2);

    unsigned char m_0;
    signed char m_1;
};

class SMostItem36 {
public:
    SMostItem36();

    signed char m_0;
    char m_1[3];
    int m_4;
};

class SMostItem38 {
public:
    SMostItem38();

    signed char m_0;
    char m_1[3];
    CNameList m_4;
};

class SMostItem39 {
public:
    SMostItem39();

    int m_0;
    int m_4;
};

CStaticChannel::CStaticChannel(unsigned char value1, int value2)
{
    m_0 = value1;
    m_1 = value2;
}

CNameList::CNameList()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

SMostItem36::SMostItem36()
{
    m_0 = 0;
    m_4 = 0;
}

SMostItem39::SMostItem39()
{
    m_0 = 0;
    m_4 = 0;
}

SMostItem38::SMostItem38()
    : m_0(0)
{
}
