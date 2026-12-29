/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

extern char g_dataAlpha[] __asm__("d_0994cb68");
extern char g_dataBeta[] __asm__("d_0994cc8c");
extern char g_dataGamma[] __asm__("d_095e45fc");
extern char g_dataDelta[] __asm__("d_09a6ba18");
extern char g_dataEpsilon[] __asm__("d_09cf7678");

void initCHBIpcEventClient(int, int, int, int) __asm__("FUN_08fa5628");
void initCHBIpcMessage(int) __asm__("FUN_08fa6760");
void initCHBString(int, int) __asm__("FUN_08078040");
void invokeAlpha(int, int) __asm__("FUN_08078b38");
int evalBeta(int, int, int, int) __asm__("FUN_08c59114");
int evalGamma(int) __asm__("FUN_08c594e0");
void initCHBLogFuncPropUnclassified(int, int) __asm__("FUN_08186ecc");
void initCHBParaNumber(int, int, int) __asm__("FUN_0809ca50");
void initCTextItem(int) __asm__("FUN_0809b87c");
void invokeDelta(int, int) __asm__("FUN_0809e120");
void invokeEpsilon(int, int) __asm__("FUN_0809e178");
void invokeZeta(int, int, int) __asm__("FUN_0809b69c");
int evalEta(int, int, int) __asm__("FUN_0809b69c");

class CHBIpcBase {
public:
    void execute(int b, int c, int d) __asm__("FUN_08fa564c");

private:
    int m_0;
    int m_pad0[3];
    int m_16;
    int m_pad1[64];
    int m_276;
    int m_280;
    int m_284;
    int m_288;
    signed char m_292;
    char m_pad2[3];
    int m_296;
};

class CSoftwareDownloadProperty1 {
public:
    int execute(int b, int c, int d) __asm__("FUN_087621c4");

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
};

void CHBIpcBase::execute(int b, int c, int d)
{
    initCHBIpcEventClient((int)this, b, c, d);
    m_16 = 0;
    m_0 = (int)g_dataAlpha;
    initCHBIpcMessage(((int)this + 20));
    m_276 = 0;
    m_280 = 0;
    m_284 = 0;
    m_288 = 0;
    m_292 = 0;
    m_296 = 0;
    initCHBString(((int)this + 300), (int)g_dataBeta);
    invokeAlpha(((int)this + 304), b);
}

int CSoftwareDownloadProperty1::execute(int b, int c, int d)
{
    int t1 = evalBeta((int)this, b, c, d);
    int t2 = evalGamma(t1);
    initCHBLogFuncPropUnclassified((int)this, t2);
    m_0 = (int)g_dataGamma;
    initCHBParaNumber(((int)this + 424), 0, (int)g_dataDelta);
    initCHBParaNumber(((int)this + 448), 0, (int)g_dataEpsilon);
    initCTextItem((472 + (int)this));
    m_20 = 0;
    m_16 = 1;
    m_232 = 1;
    m_24 = 0;
    m_28 = 36866;
    invokeDelta((336 + (int)this), 1);
    invokeEpsilon((336 + (int)this), (472 + (int)this));
    invokeDelta(((int)this + 236), 0);
    invokeDelta(((int)this + 296), 0);
    invokeDelta(((int)this + 316), 1);
    invokeZeta(((int)this + 388), 1, 0);
    invokeZeta(((int)this + 376), 1, 0);
    invokeZeta(((int)this + 400), 0, 0);
    int t15 = evalEta(((int)this + 412), 0, 0);
    return t15;
}
