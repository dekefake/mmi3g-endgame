/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CGTmcMessageC1Ev=0x09349b18 _ZN14CGTmcEventLinkC1ERK18CGTmcEventLocationRKj=0x0934a4f0 _ZN15CGTmcRoadFilterC1Ev=0x0934cad8 _ZN17CGTmcMessageRulesC1Ev=0x08074368 _ZN5SDataC1Ev=0x0934cee4 memcpy=0x08049910 memset=0x0804b7cc */
extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
void *memset(void *dst, int value, unsigned size);
}

int printLinks2() __asm__("FUN_0934d4a0");

class CGTmcEventLocation;

class CGTmcEventLink {
public:
    CGTmcEventLink(const CGTmcEventLocation &gTmcEventLocation, const unsigned int &value);

    char m_unused0[8];
    int m_8;
};

class SClearedData {
public:
    SClearedData() { memset(this, 0, sizeof(*this)); }
    ~SClearedData();

    char m_data[12];
};

class CGTmcMessageRules {
public:
    CGTmcMessageRules();
    ~CGTmcMessageRules();

    char m_data0[28];
};

class CGTmcRoadFilter {
public:
    CGTmcRoadFilter();

    int m_0;
    SClearedData m_4;
    int m_16;
    int m_20;
    int m_24;
    CGTmcMessageRules m_28;
    CGTmcMessageRules m_56;
    int m_84;
    int m_88;
    int m_92;
    int m_96;
    int m_100;
    int m_104;
    int m_108;
    int m_112;
    int m_116;
    int m_120;
    CGTmcMessageRules m_124;
    int m_152;
};

class CGTmcMessage {
public:
    CGTmcMessage();
    ~CGTmcMessage();

    char m_data[4];
};

class SData {
public:
    SData();

    signed char m_0;
    char m_unused1[3];
    CGTmcMessage m_4;
};

class CGTmcData {
public:
    void printLinks() __asm__("FUN_0934d374");
};

extern CGTmcData *g_value __asm__("d_09a5f764");

CGTmcEventLink::CGTmcEventLink(const CGTmcEventLocation &gTmcEventLocation, const unsigned int &value)
{
    memcpy(this, &gTmcEventLocation, 5);
    m_8 = value;
}

CGTmcRoadFilter::CGTmcRoadFilter()
    : m_0(0), m_16(0), m_20(0), m_24(0), m_84(0), m_88(0), m_92(0), m_96(0), m_100(0), m_104(0), m_108(0), m_112(0), m_116(0), m_120(0), m_152(0)
{
}

SData::SData()
    : m_0(0)
{
}

int printLinks2()
{
    g_value->printLinks();
    return 0;
}
