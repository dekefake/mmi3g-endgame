/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CHBTimerQueueC1Ei=0x0809aa10 _ZN24CDSIDeviceInfoObjectDataD1Ev=0x08094ad8 _ZN6SData2C1Eii=0x080944d8 atomic_sub=0x0804bb68 */
class SData;

class CHBTimerQueue {
public:
    CHBTimerQueue(int);

    char m_data0[12];
};

class SData2 {
public:
    SData2(int value, int value2);

    int m_0;
    CHBTimerQueue m_4;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

class CDSIDeviceInfoObjectData {
public:
    ~CDSIDeviceInfoObjectData();
    void stop() __asm__("FUN_08094a38");
};

extern SData g_data __asm__("d_09a31898");

extern "C" {
int atomic_sub(SData *, int);
}

SData2::SData2(int value, int value2)
    : m_0(value), m_4(10), m_16(2147483647), m_20(0), m_24(0), m_28(value2)
{
}

CDSIDeviceInfoObjectData::~CDSIDeviceInfoObjectData()
{
    stop();
    atomic_sub(&g_data, 1);
}
