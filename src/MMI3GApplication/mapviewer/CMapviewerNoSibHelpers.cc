/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

extern char g_dataAlpha[] __asm__("d_099fe730");
extern char g_dataBeta[] __asm__("d_099f90f8");

int evalAlpha(int, int, int, int) __asm__("FUN_080bc260");
void invokeBeta(int, int, int, int) __asm__("FUN_09286728");
void invokeGamma(int) __asm__("FUN_09286b60");
void invokeDelta(int) __asm__("FUN_09286870");
void finiCDTCPJobList(int) __asm__("FUN_0805f374");
void invokeEpsilon(int) __asm__("FUN_09286848");
void finiCNavLocation(int) __asm__("FUN_080ff20c");
void finiCGMutex(int) __asm__("FUN_080847ec");
void finiCGMapNameCollisions(int) __asm__("FUN_092a0c8c");
void invokeZeta(int, int) __asm__("FUN_092a96e8");
void initCGCornerPoints(int, int) __asm__("FUN_0929ffdc");
void initCEventRecord26Field3(int) __asm__("FUN_08099b5c");
void invokeEta(int, int, int) __asm__("FUN_092abb48");
void invokeTheta(int) __asm__("FUN_092aa284");
void initCGProvider(int, int, int, int) __asm__("FUN_0933e3cc");
void initCGHydraWrapper(int, int) __asm__("FUN_092675c0");
void invokeIota(int) __asm__("FUN_09267868");
void initCGMapDataDump(int) __asm__("FUN_09263adc");
void invokeKappa(int, int, int, int) __asm__("FUN_09263868");
void initCEventRecord29Field1(int) __asm__("FUN_080bbd60");
void initCHBMutexPair(int, int, int) __asm__("FUN_080847d8");
void invokeLambda(int, int) __asm__("FUN_0926187c");
void invokeMu(int, int) __asm__("FUN_09261704");
void invokeNu(int, int) __asm__("FUN_092617c0");
void invokeXi(int, int) __asm__("FUN_09261648");
void invokeOmicron(int, int) __asm__("FUN_0926158c");

struct SCScreenRectB {
    int m_0;
    int m_4;
};

struct SCScreenRectC {
    int m_0;
    int m_4;
};

class CScreenRect {
public:
    int execute(SCScreenRectB *b, SCScreenRectC *c, int d) __asm__("FUN_080bc2a0");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGMapNameManager {
public:
    void execute(int b, int c, int d) __asm__("FUN_09288f40");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_pad0[302];
    int m_1224;
    int m_pad1[26];
    int m_1332;
    int m_pad2[48];
    int m_1528;
};

class CG3DModel {
public:
    void execute(int b, int c) __asm__("FUN_092abf0c");

private:
    int m_pad0[40];
    int m_160;
};

class CGMapViewImpl {
public:
    void execute(int b, int c) __asm__("FUN_0926253c");

private:
    int m_0;
    int m_4;
    int m_pad0[412];
    int m_1656;
    int m_pad1[4];
    int m_1676;
};

int CScreenRect::execute(SCScreenRectB *b, SCScreenRectC *c, int d)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = c->m_0;
    m_8 = t3;
    int t4 = c->m_4;
    m_12 = t4;
    int t5 = evalAlpha((int)this, (int)b, (int)c, d);
    return t5;
}

void CGMapNameManager::execute(int b, int c, int d)
{
    m_0 = (int)g_dataAlpha;
    m_4 = ((int)g_dataAlpha + 44);
    m_8 = (((int)g_dataAlpha + 44) + 24);
    m_12 = ((((int)g_dataAlpha + 44) + 24) + 12);
    int t1 = m_1332;
    invokeBeta((int)this, t1, c, d);
    invokeGamma((int)this);
    m_1224 = 0;
    m_1528 = 0;
    invokeDelta(((int)this + 1556));
    finiCDTCPJobList(((int)this + 1512));
    invokeEpsilon(((int)this + 1440));
    finiCNavLocation(((int)this + 1240));
    finiCGMutex(((int)this + 1192));
    finiCGMapNameCollisions(((int)this + 384));
}

void CG3DModel::execute(int b, int c)
{
    invokeZeta((int)this, 0);
    initCGCornerPoints(((int)this + 104), 0);
    initCEventRecord26Field3(((int)this + 128));
    initCEventRecord26Field3(((int)this + 144));
    m_160 = 0;
    invokeEta((int)this, b, c);
    invokeTheta((int)this);
}

void CGMapViewImpl::execute(int b, int c)
{
    initCGProvider((int)this, b, (b + 108), c);
    m_0 = (int)g_dataBeta;
    m_4 = ((int)g_dataBeta + 24);
    initCGHydraWrapper((780 + (int)this), (892 + (int)this));
    invokeIota((812 + (int)this));
    initCGMapDataDump((892 + (int)this));
    invokeKappa((988 + (int)this), (780 + (int)this), (812 + (int)this), (892 + (int)this));
    m_1656 = b;
    initCEventRecord29Field1((1660 + (int)this));
    m_1676 = 0;
    initCHBMutexPair(((int)this + 1680), 1, 0);
    invokeLambda((988 + (int)this), (b + 144));
    invokeMu((988 + (int)this), (b + 152));
    invokeNu((988 + (int)this), (b + 148));
    invokeXi((988 + (int)this), (b + 156));
    invokeOmicron((988 + (int)this), (b + 160));
}
