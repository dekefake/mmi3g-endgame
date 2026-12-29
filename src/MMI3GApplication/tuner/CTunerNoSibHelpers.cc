/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

extern char g_hbEmptyString[] __asm__("d_09a31390");
extern char g_dataAlpha[] __asm__("d_099dfa10");

void initAttribute4(int, int, int, int) __asm__("FUN_089af1fc");
void invokeAlpha(int) __asm__("FUN_0907caf0");
void initCEventRecord26Field3(int) __asm__("FUN_08099b5c");
void initAttribute192(int) __asm__("FUN_089b3e0c");
void initAttribute232(int) __asm__("FUN_0907d398");
void initAttribute328(int) __asm__("FUN_089b42f0");
int evalDelta(int, int, int, int) __asm__("FUN_08c59114");
int evalEpsilon(int) __asm__("FUN_08c594e0");
void initCHBLogFuncPropDynamicArrayOfRecord(int, int) __asm__("FUN_08c5f4c4");
void invokeZeta(int, int, int) __asm__("FUN_0809b69c");
int evalEta(int, int, int) __asm__("FUN_0809b69c");

class CSPHTVTunerAttributes {
public:
    void execute(int b, int c, int d) __asm__("FUN_091c2368");

private:
    int m_pad0[80];
    int m_320;
};

class CDABTunerProperty210 {
public:
    int execute(int b, int c, int d) __asm__("FUN_091f97a4");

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

void CSPHTVTunerAttributes::execute(int b, int c, int d)
{
    initAttribute4(((int)this + 4), b, c, d);
    invokeAlpha(((int)this + 32));
    initCEventRecord26Field3(((int)this + 148));
    initCEventRecord26Field3(((int)this + 164));
    initAttribute192(((int)this + 192));
    initAttribute232(((int)this + 232));
    m_320 = (int)g_hbEmptyString;
    initAttribute328(((int)this + 328));
}

int CDABTunerProperty210::execute(int b, int c, int d)
{
    int t1 = evalDelta((int)this, b, c, d);
    int t2 = evalEpsilon(t1);
    initCHBLogFuncPropDynamicArrayOfRecord((int)this, t2);
    m_0 = (int)g_dataAlpha;
    m_16 = 1;
    m_232 = 1;
    m_20 = 0;
    m_24 = 528;
    m_425 = 6;
    m_28 = 4096;
    invokeZeta(((int)this + 400), 1, 0);
    int t5 = evalEta(((int)this + 412), 1, 0);
    return t5;
}
