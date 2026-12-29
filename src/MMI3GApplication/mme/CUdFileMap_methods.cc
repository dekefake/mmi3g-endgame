/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11SMmeIntPairC1Eii=0x087f37e0 _ZN12CAMShortListC1Ei=0x087ec7ac _ZN15CMixerGraphDataC1Ei=0x087f37f4 _ZN7CAMM408C1Ei=0x087ee0f4 _ZTV7CAMM408=0x09634d90 */
#pragma interface

class CAMShortList {
public:
    CAMShortList(int value);

    char m_unused0[4];
    int m_4;
    int m_8;
    short m_12;
};

class CAMM408 {
public:
    CAMM408(int value);
    virtual void vf00();

    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class SMmeIntPair {
public:
    SMmeIntPair(int, int);

    char m_data0[8];
};

class CMixerGraphData {
public:
    CMixerGraphData(int value);

    SMmeIntPair m_0;
    int m_8;
};

class SData {
public:
    int m_0;
};

extern const char s_audioManagementDevCtrl[] __asm__("s_096355c8");

void hbListInit(CAMShortList *, int) __asm__("FUN_0808489c");
int update(int) __asm__("FUN_0807e760");
int getProxy(const char *) __asm__("FUN_0839075c");
int udKeyOf(SData *) __asm__("FUN_087f2e80");
int udKeyOf2(int value, SData *data) __asm__("FUN_087f3768");
int udKeyOf3(int value, SData *data) __asm__("FUN_087f3788");

CAMShortList::CAMShortList(int value)
{
    hbListInit(this, value);
    int value2 = m_4;
    m_8 = update(value2 + value2);
    m_12 = 0;
}

CAMM408::CAMM408(int value)
{
    m_4 = getProxy(s_audioManagementDevCtrl);
    m_8 = value;
    m_12 = 0;
    m_16 = 0;
}

int udKeyOf2(int value, SData *data)
{
    int result = udKeyOf(data);
    data->m_0 = result;
    return result;
}

int udKeyOf3(int value, SData *data)
{
    int result = udKeyOf(data);
    data->m_0 = result;
    return result;
}

CMixerGraphData::CMixerGraphData(int value)
    : m_0(value, -1), m_8(1)
{
}
