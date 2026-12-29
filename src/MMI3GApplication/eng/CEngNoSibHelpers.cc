/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

extern char g_hbEmptyString[] __asm__("d_09a31390");

int evalAlpha(int, int, int, int) __asm__("FUN_085f7528");
int evalBeta(int, int, int, int) __asm__("FUN_0913f9b8");

class CVersionInfo {
public:
    int execute(int b, int c, int d) __asm__("FUN_085f75a8");

private:
    int m_pad0[5];
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
};

class CBthsInfo {
public:
    int execute(int b, int c, int d) __asm__("FUN_0913fa24");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

int CVersionInfo::execute(int b, int c, int d)
{
    m_20 = (int)g_hbEmptyString;
    m_24 = (int)g_hbEmptyString;
    m_28 = (int)g_hbEmptyString;
    m_32 = (int)g_hbEmptyString;
    m_36 = (int)g_hbEmptyString;
    m_40 = (int)g_hbEmptyString;
    int t1 = evalAlpha((int)this, b, c, d);
    return t1;
}

int CBthsInfo::execute(int b, int c, int d)
{
    m_0 = (int)g_hbEmptyString;
    m_4 = (int)g_hbEmptyString;
    m_8 = (int)g_hbEmptyString;
    m_12 = (int)g_hbEmptyString;
    m_16 = (int)g_hbEmptyString;
    m_20 = (int)g_hbEmptyString;
    m_24 = (int)g_hbEmptyString;
    int t1 = evalBeta((int)this, b, c, d);
    return t1;
}
