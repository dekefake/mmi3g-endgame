/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CHBCpuMonitorD1Ev=0x080842e4 _ZN14CGMapScaleListD2Ev=0x08124b30 _ZN17CGStoppedTimeInfoC1EP5SDataS1_S1_i=0x0935b014 _ZN19CHBPerformanceCheckC1Ev=0x09244ae4 _ZN19CHBThreadInfoVectorD1Ev=0x08082274 _ZN20CHBPerformanceCheck2D1Ev=0x09244b84 _ZN6SData2D1Ev=0x0935b7f4 _ZN9CHBStringC1EP5SData=0x08078040 memset=0x0804b7cc */
class SData;

class CHBString {
public:
    CHBString(SData *);

    char m_data0[4];
};

class CHBPerformanceCheck {
public:
    CHBPerformanceCheck();

    char m_data0[44];
};

class CGStoppedTimeInfo {
public:
    CGStoppedTimeInfo(SData *data, SData *data2, SData *data3, int value);

    int m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    int m_16;
    short m_20;
    char m_unused22[2];
    CHBString m_24;
    int m_28;
    int m_32;
    int m_36;
    CHBPerformanceCheck m_40;
    int m_84;
    int m_88;
    int m_92;
    int m_96;
    int m_100;
    int m_104;
};

class CGMapScaleList {
public:
    ~CGMapScaleList();

    char m_data0[32];
};

class CHBThreadInfoVector {
public:
    ~CHBThreadInfoVector();

    char m_data0[100];
};

class CHBCpuMonitor {
public:
    ~CHBCpuMonitor();

    char m_data0[176];
};

class CHBPerformanceCheck2 {
public:
    ~CHBPerformanceCheck2();

    char m_data0[120];
};

class SData2 : public CGMapScaleList {
public:
    ~SData2();

    CHBThreadInfoVector m_32;
    CHBCpuMonitor m_132;
    CHBPerformanceCheck2 m_308;
    CHBPerformanceCheck2 m_428;
};

extern SData g_data __asm__("d_09a16004");

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

CGStoppedTimeInfo::CGStoppedTimeInfo(SData *data, SData *data2, SData *data3, int value)
    : m_0(0), m_4(data), m_8(data2), m_12(data3), m_16(value), m_20(0), m_24(&g_data), m_28(0), m_32(0), m_36(1), m_84(0)
{
    memset(&m_88, 0, 16);
    m_104 = 0;
    m_88 = 0;
    m_92 = 0;
    m_96 = 0;
    m_100 = 0;
}

SData2::~SData2()
{
}
