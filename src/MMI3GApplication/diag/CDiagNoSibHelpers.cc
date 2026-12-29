/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

extern char g_hbEmptyString[] __asm__("d_09a31390");

int evalAlpha(int, int, int, int) __asm__("FUN_085f9878");

class CBtRemoteDeviceInfo {
public:
    int execute(int b, int c, int d) __asm__("FUN_085f9950");

private:
    int m_pad0[5];
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

int CBtRemoteDeviceInfo::execute(int b, int c, int d)
{
    m_20 = (int)g_hbEmptyString;
    m_24 = (int)g_hbEmptyString;
    m_28 = (int)g_hbEmptyString;
    m_32 = (int)g_hbEmptyString;
    int t1 = evalAlpha((int)this, b, c, d);
    return t1;
}
