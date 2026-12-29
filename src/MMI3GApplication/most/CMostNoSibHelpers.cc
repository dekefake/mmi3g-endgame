/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

extern char g_dataAlpha[] __asm__("d_09543a00");
extern char g_dataBeta[] __asm__("d_09982224");

int evalAlpha(int, int, int, int) __asm__("FUN_08c59114");
int evalBeta(int) __asm__("FUN_08c594e0");
void initCHBLogFuncPropDynamicArrayOfRecord(int, int) __asm__("FUN_08c5f4c4");
void invokeGamma(int, int, int) __asm__("FUN_0809b69c");
int evalDelta(int, int, int) __asm__("FUN_0809b69c");
void initCGRPMTriggerEventListener(int, int, int, int) __asm__("FUN_09042840");
void invokeEpsilon(int) __asm__("FUN_090428b0");
void invokeZeta(int) __asm__("FUN_09042728");

class CMostTunerPropertyf1d {
public:
    int execute(int b, int c, int d) __asm__("FUN_084ebd30");

private:
    int m_0;
    int m_pad0[3];
    int m_16;
    int m_20;
    short m_24;
    char m_pad1[2];
    int m_28;
    int m_pad2[50];
    int m_232;
    char m_pad3[189];
    signed char m_425;
};

class CSyncChannel {
public:
    void execute(int b, int c, int d, int s0, int s1) __asm__("FUN_090428d0");

private:
    int m_0;
    int m_pad0[3];
    int m_16;
    int m_pad1[4];
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
};

int CMostTunerPropertyf1d::execute(int b, int c, int d)
{
    int t1 = evalAlpha((int)this, b, c, d);
    int t2 = evalBeta(t1);
    initCHBLogFuncPropDynamicArrayOfRecord((int)this, t2);
    m_0 = (int)g_dataAlpha;
    m_16 = 1;
    m_232 = 1;
    m_20 = 0;
    m_24 = 3869;
    m_425 = 12;
    m_28 = 36864;
    invokeGamma(((int)this + 400), 1, 0);
    int t5 = evalDelta(((int)this + 412), 1, 0);
    return t5;
}

void CSyncChannel::execute(int b, int c, int d, int s0, int s1)
{
    initCGRPMTriggerEventListener((int)this, b, c, d);
    m_16 = b;
    m_0 = (int)g_dataBeta;
    invokeEpsilon(((int)this + 20));
    m_36 = d;
    m_40 = s0;
    m_56 = c;
    m_44 = s1;
    m_48 = 0;
    m_52 = 1;
    invokeZeta((int)this);
}
