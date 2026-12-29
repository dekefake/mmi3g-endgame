/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

extern char g_hbEmptyString[] __asm__("d_09a31390");

int evalAlpha(int, int, int, int) __asm__("FUN_08736b74");
int evalBeta(int, int, int, int) __asm__("FUN_08fb9300");
int evalGamma(int, int, int, int) __asm__("FUN_0907547c");

class CTelRegistrationInfo {
public:
    int execute(int b, int c, int d) __asm__("FUN_08736bb4");

private:
    int m_pad0;
    int m_4;
    int m_8;
};

class CBtHelperBeta {
public:
    int execute(int b, int c, int d) __asm__("FUN_08fb933c");

private:
    int m_0;
    int m_4;
};

class CBTPairedDevice {
public:
    int execute(int b, int c, int d) __asm__("FUN_090754cc");

private:
    int m_0;
    int m_4;
    int m_8;
};

int CTelRegistrationInfo::execute(int b, int c, int d)
{
    m_4 = (int)g_hbEmptyString;
    m_8 = (int)g_hbEmptyString;
    int t1 = evalAlpha((int)this, b, c, d);
    return t1;
}

int CBtHelperBeta::execute(int b, int c, int d)
{
    m_0 = (int)g_hbEmptyString;
    m_4 = (int)g_hbEmptyString;
    int t1 = evalBeta((int)this, b, c, d);
    return t1;
}

int CBTPairedDevice::execute(int b, int c, int d)
{
    m_0 = (int)g_hbEmptyString;
    m_4 = (int)g_hbEmptyString;
    m_8 = (int)g_hbEmptyString;
    int t1 = evalGamma((int)this, b, c, d);
    return t1;
}
