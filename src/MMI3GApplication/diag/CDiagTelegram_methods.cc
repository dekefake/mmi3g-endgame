/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CDiagHandlerD1Ev=0x08fd7250 _ZN13CDiagTelegramC1Ev=0x08fd61bc _ZN14CDiagByteOrderC1Ei=0x086f169c _ZN15SDiagSortedMap3C1Ev=0x08fd76e4 _ZN15SDiagSortedMap4C1Ev=0x08fd777c _ZN16CDiagWrapperItemC1Ev=0x08fd7794 _ZN17CDiagParameterSetC2Ei=0x08fd5958 _ZN17CGTmcMessageRulesC1Ev=0x08074368 _ZN18CDiagParameterListC1Ev=0x08fd619c _ZTV13CDiagTelegram=0x0996f980 */
#pragma interface

class CDiagParameter;

class SData {
public:
    SData &operator=(const SData &other) __asm__("FUN_08fd488c");

    char m_data0[36];
};

class CDiagParameters {
public:
    CDiagParameters &operator=(const CDiagParameters &other) __asm__("FUN_08fd48cc");

    char m_unused0[4];
    int m_4;
    SData m_8;
    int m_44;
    int m_48;
    int m_52;
};

class CDiagParameterSet {
public:
    CDiagParameterSet(int);
    ~CDiagParameterSet();
    virtual void vf00();

    char m_unused4[4];
};

class CDiagParameterList {
public:
    CDiagParameterList();
    ~CDiagParameterList();

    char m_data0[36];
};

class CDiagByteOrder {
public:
    CDiagByteOrder(int);
    ~CDiagByteOrder();

    char m_data[4];
};

class CDiagTelegram : public CDiagParameterSet {
public:
    CDiagTelegram();
    CDiagParameter *parameter(int, int) __asm__("FUN_08fd65b0");
    int number(int index) __asm__("FUN_08fd6760");

    CDiagParameterList m_8;
    int m_44;
    int m_48;
    CDiagByteOrder m_52;
};

class CDiagHandler {
public:
    ~CDiagHandler();

    char m_unused0[4];
    int m_4;
};

class CGTmcMessageRules {
public:
    CGTmcMessageRules();
    ~CGTmcMessageRules();

    char m_data0[28];
};

class SDiagSortedMap3 {
public:
    SDiagSortedMap3();
    ~SDiagSortedMap3();

    char m_data0[28];
};

class SDiagSortedMap4 {
public:
    SDiagSortedMap4();
    ~SDiagSortedMap4();

    char m_data0[40];
};

class CDiagWrapperItem {
public:
    CDiagWrapperItem();

    int m_0;
    CGTmcMessageRules m_4;
    SDiagSortedMap3 m_32;
    SDiagSortedMap4 m_60;
    short m_100;
};

class CDiagParameter {
public:
    int uint32() __asm__("FUN_08fd59d8");
};

void update(int) __asm__("FUN_0807e414");

CDiagParameters &CDiagParameters::operator=(const CDiagParameters &other)
{
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_44 = other.m_44;
    m_48 = other.m_48;
    m_52 = other.m_52;
    return *this;
}

CDiagTelegram::CDiagTelegram()
    : CDiagParameterSet(0), m_44(0), m_48(0), m_52(1)
{
}

int CDiagTelegram::number(int index)
{
    return parameter(index, 0)->uint32();
}

CDiagHandler::~CDiagHandler()
{
    update(m_4);
    m_4 = 0;
}

CDiagWrapperItem::CDiagWrapperItem()
    : m_0(0), m_100(0)
{
}
