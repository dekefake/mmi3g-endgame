/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: memset=0x0804b7cc */

extern char g_hbEmptyString[] __asm__("d_09a31390");
extern char g_dataAlpha[] __asm__("d_09418bd4");
extern const char g_textBeta[] __asm__("s_0941d75c");
extern char g_dataGamma[] __asm__("d_0941d72c");
extern char g_dataDelta[] __asm__("d_09574028");
extern char g_dataEpsilon[] __asm__("d_09574164");

void initCGNavRouteInfoVector(int, int, int, int) __asm__("FUN_08153248");
void initCDebugStringList(int) __asm__("FUN_0807dd08");
void initCGNavMetaDataVector(int) __asm__("FUN_08151ac0");
void initCEventRecord2Field4(int) __asm__("FUN_083397bc");
void initCEventRecord5Field4(int) __asm__("FUN_0833eed4");
void initCEventRecord5Field3(int) __asm__("FUN_08156f44");
int evalBeta(int, int, int, int) __asm__("FUN_08c59114");
int evalGamma(int) __asm__("FUN_08c594e0");
void initCHBLogFuncPropDynamicArrayOfRecord(int, int) __asm__("FUN_08c5f4c4");
void invokeDelta(int, int, int) __asm__("FUN_0809b69c");
int evalEpsilon(int, int, int) __asm__("FUN_0809b69c");
void invokeZeta(int, int, int, int) __asm__("FUN_0820bf0c");
void invokeEta(int) __asm__("FUN_08ecb414");
void invokeTheta(int, int, int, int) __asm__("FUN_0821c914");
void finiCManeuverRouteLists(int) __asm__("FUN_0821f566");
int evalIota(int, int, int, int) __asm__("FUN_08297534");
void invokeKappa(int, int, int, int, int, int) __asm__("FUN_085981c4");
void initCSGNavAppNotificationListener(int, int, int, int) __asm__("FUN_08178e28");
void initCSGNavNotificationListener(int) __asm__("FUN_08108aec");
void initCDTCPTimerListener(int) __asm__("FUN_0808581c");
void initCHBString(int, int) __asm__("FUN_08078040");
void initCNaviContainer(int) __asm__("FUN_085cfef0");
void initCHBTimer(int, int) __asm__("FUN_08094968");
void CSGNavAppProxy_requestAttribute(int, int, int) __asm__("FUN_08175598");
int evalLambda(int, int, int) __asm__("FUN_08175598");
void invokeBirch(int, int, int, int) __asm__("FUN_0822678c");
extern "C" void *memset(void *, int, unsigned);

class CGNavRouteMemoryAttributes {
public:
    void execute(int b, int c, int d) __asm__("FUN_0817e4b8");

private:
    int m_pad0[78];
    int m_312;
};

class CSDARSTmcPropertyeee {
public:
    int execute(int b, int c, int d) __asm__("FUN_081fa8f4");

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

class CGrmDbmJobCorridor {
public:
    void execute(int b, int c, int d) __asm__("FUN_0820bfa4");

private:
    int m_0;
    int m_pad0[9];
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
    int m_60;
    int m_pad1[21];
    int m_148;
};

class CNavHelperEpsilon {
public:
    void execute(int b, int c, int d) __asm__("FUN_0822631c");

private:
    int m_pad0[3520];
    int m_14080;
};

class CNavHelperZeta {
public:
    int execute(int b, int c, int d) __asm__("FUN_0829756c");

private:
    int m_pad0[20481];
    int m_81924;
};

struct SCSPHNavAudiNG3ImplT1 {
    int m_pad0[59];
    int m_236;
};

class CSPHNavAudiNG3Impl {
public:
    void execute(int b, int c, int d, int s0, int s1) __asm__("FUN_08570dc4");

private:
    int m_pad0[677];
    int m_2708;
};

struct SCSPHNavSOCtrlT8 {
    int m_pad0[581];
    int m_2324;
};

struct SCSPHNavSOCtrlT11 {
    int m_pad0[581];
    int m_2324;
};

struct SCSPHNavSOCtrlT14 {
    int m_pad0[581];
    int m_2324;
};

class CSPHNavSOCtrl {
public:
    int execute(int b, int c, int d) __asm__("FUN_08594220");

private:
    int m_0;
    int m_pad0[3];
    int m_16;
    int m_pad1[3];
    int m_32;
    int m_pad2[3];
    int m_48;
    int m_pad3[32];
    int m_180;
};

struct SCDirectionSearchS0 {
    short m_0;
};

class CDirectionSearch {
public:
    int execute(int b, int c, int d, SCDirectionSearchS0 *s0) __asm__("FUN_0820e910");

private:
    int m_pad0[269];
    short m_1076;
    char m_pad1[2];
    int m_1080;
    int m_1084;
    signed char m_1088;
    char m_pad2[1];
    short m_1090;
    int m_pad3[14];
    int m_1148;
};

void CGNavRouteMemoryAttributes::execute(int b, int c, int d)
{
    initCGNavRouteInfoVector(((int)this + 12), b, c, d);
    initCDebugStringList(((int)this + 84));
    initCGNavMetaDataVector(((int)this + 112));
    initCEventRecord2Field4(((int)this + 156));
    initCEventRecord5Field4(((int)this + 172));
    m_312 = (int)g_hbEmptyString;
    initCEventRecord5Field3(((int)this + 348));
}

int CSDARSTmcPropertyeee::execute(int b, int c, int d)
{
    int t1 = evalBeta((int)this, b, c, d);
    int t2 = evalGamma(t1);
    initCHBLogFuncPropDynamicArrayOfRecord((int)this, t2);
    m_0 = (int)g_dataAlpha;
    m_16 = 1;
    m_232 = 1;
    m_20 = 0;
    m_24 = 3822;
    m_425 = 4;
    m_28 = 36867;
    invokeDelta(((int)this + 400), 1, 0);
    int t5 = evalEpsilon(((int)this + 412), 1, 0);
    return t5;
}

void CGrmDbmJobCorridor::execute(int b, int c, int d)
{
    invokeZeta((int)this, (int)g_textBeta, b, d);
    m_40 = 0;
    m_0 = (int)g_dataGamma;
    m_48 = -1;
    m_148 = 0;
    m_44 = 0;
    m_52 = 0;
    m_56 = 0;
    m_60 = 0;
    invokeEta(((int)this + 64));
}

void CNavHelperEpsilon::execute(int b, int c, int d)
{
    m_14080 = 0;
    invokeTheta(((int)this + 8096), b, c, d);
    finiCManeuverRouteLists(((int)this + 8));
}

int CNavHelperZeta::execute(int b, int c, int d)
{
    int t1 = m_81924;
    int t2 = evalIota((int)this, t1, b, d);
    return t2;
}

void CSPHNavAudiNG3Impl::execute(int b, int c, int d, int s0, int s1)
{
    SCSPHNavAudiNG3ImplT1 *t1 = (SCSPHNavAudiNG3ImplT1 *)(m_2708);
    t1->m_236 = 1;
    invokeKappa(((int)this + 2712), b, c, d, s0, s1);
}

int CSPHNavSOCtrl::execute(int b, int c, int d)
{
    initCSGNavAppNotificationListener((int)this, b, c, d);
    initCSGNavNotificationListener(((int)this + 16));
    initCDTCPTimerListener(((int)this + 32));
    m_48 = b;
    m_0 = (int)g_dataDelta;
    m_16 = ((int)g_dataDelta + 28);
    m_32 = (((int)g_dataDelta + 28) + 20);
    initCHBString(((int)this + 52), (int)g_dataEpsilon);
    initCHBString(((int)this + 56), (int)g_dataEpsilon);
    initCNaviContainer(((int)this + 60));
    initCHBTimer(((int)this + 164), ((int)this + 32));
    m_180 = 0;
    SCSPHNavSOCtrlT8 *t8 = (SCSPHNavSOCtrlT8 *)(m_48);
    int t9 = t8->m_2324;
    CSGNavAppProxy_requestAttribute(t9, -1073741796, (int)this);
    SCSPHNavSOCtrlT11 *t11 = (SCSPHNavSOCtrlT11 *)(m_48);
    int t12 = t11->m_2324;
    CSGNavAppProxy_requestAttribute(t12, -1073741783, (int)this);
    SCSPHNavSOCtrlT14 *t14 = (SCSPHNavSOCtrlT14 *)(m_48);
    int t15 = t14->m_2324;
    int t16 = evalLambda(t15, -1073741824, (int)this);
    return t16;
}

int CDirectionSearch::execute(int b, int c, int d, SCDirectionSearchS0 *s0)
{
    invokeBirch(((int)this + 800), b, c, d);
    m_1076 = 2;
    m_1080 = c;
    m_1084 = b;
    m_1088 = d;
    short t2 = s0->m_0;
    m_1090 = t2;
    memset((void *)(1092 + (int)this), 0, 56);
    m_1148 = 0;
    memset((void *)(int)this, 0, 800);
    int t5 = (int)memset((void *)(1092 + (int)this), 0, 56);
    return t5;
}
