/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

extern char g_dataAlpha[] __asm__("d_093d5518");
extern char g_hbEmptyString[] __asm__("d_09a31390");
extern char g_dataBeta[] __asm__("d_093d5248");

void finiCWaveplayerDtorBaseA1(int, int, int, int) __asm__("FUN_0807d4c8");
void invokeAlpha(int, int, int, int) __asm__("FUN_080d3768");
void initCGNavRouteInfoVector(int, int, int, int) __asm__("FUN_08153248");
void initCDebugStringList(int) __asm__("FUN_0807dd08");
void initCGNavMetaDataVector(int) __asm__("FUN_08151ac0");
void initCEventRecord2Field4(int) __asm__("FUN_083397bc");
void initCEventRecord5Field4(int) __asm__("FUN_0833eed4");
void initCEventRecord5Field3(int) __asm__("FUN_08156f44");
int evalBeta(int, int) __asm__("FUN_0817e6ac");
void invokeGamma(int, int, int, int) __asm__("FUN_08609b84");
void invokeDelta(int, int) __asm__("FUN_08609b84");
int evalEpsilon(int, int) __asm__("FUN_08609b84");
void initCHBEventThread(int, int) __asm__("FUN_080762b0");
void invokeTheta(int, int) __asm__("FUN_0807164c");
void invokeIota(int) __asm__("FUN_08071138");
void invokeKappa(int, int, int, int) __asm__("FUN_08073554");
void invokeLambda(int) __asm__("FUN_08081ba0");

class CHBTraceStream {
public:
    void execute(int b, int c, int d) __asm__("FUN_08079f44");

private:
    int m_0;
    int m_4;
};

class CHbHelperBeta {
public:
    void execute(int b, int c, int d) __asm__("FUN_080dd1bc");

private:
    int m_pad0[8];
    int m_32;
    int m_36;
};

class CGNavRouteMemoryAttributes {
public:
    int execute(int b, int c, int d) __asm__("FUN_0817e810");

private:
    int m_pad0[78];
    int m_312;
};

class CASWDLInstalledModule {
public:
    int execute(int b, int c, int d, int s0, int s1, int s2) __asm__("FUN_0864ac68");

private:
    int m_pad0[6];
    signed char m_24;
    char m_pad1[15];
    int m_40;
};

struct SCHBThreadB {
    int m_0;
};

class CHBThread {
public:
    void execute(SCHBThreadB *b, int c, int d, int s0, int s1) __asm__("FUN_080758b0");

private:
    int m_0;
};

void CHBTraceStream::execute(int b, int c, int d)
{
    m_0 = (int)g_dataAlpha;
    m_4 = ((int)g_dataAlpha + 44);
    finiCWaveplayerDtorBaseA1((int)this, b, c, d);
}

void CHbHelperBeta::execute(int b, int c, int d)
{
    m_32 = 0;
    m_36 = 0;
    invokeAlpha((int)this, b, c, d);
}

int CGNavRouteMemoryAttributes::execute(int b, int c, int d)
{
    initCGNavRouteInfoVector(((int)this + 12), b, c, d);
    initCDebugStringList(((int)this + 84));
    initCGNavMetaDataVector(((int)this + 112));
    initCEventRecord2Field4(((int)this + 156));
    initCEventRecord5Field4(((int)this + 172));
    m_312 = (int)g_hbEmptyString;
    initCEventRecord5Field3(((int)this + 348));
    int t7 = evalBeta(b, (int)this);
    return t7;
}

int CASWDLInstalledModule::execute(int b, int c, int d, int s0, int s1, int s2)
{
    invokeGamma((int)this, b, c, d);
    invokeDelta(((int)this + 12), c);
    m_24 = d;
    invokeDelta(((int)this + 28), s0);
    m_40 = s1;
    int t4 = evalEpsilon(((int)this + 44), s2);
    return t4;
}

void CHBThread::execute(SCHBThreadB *b, int c, int d, int s0, int s1)
{
    int t1 = b->m_0;
    initCHBEventThread((int)this, t1);
    m_0 = (int)g_dataBeta;
    invokeTheta(((int)this + 16), s1);
    invokeIota(((int)this + 16));
    invokeKappa(c, d, s0, s1);
    invokeLambda(0);
}
