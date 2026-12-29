/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

extern char g_hbEmptyString[] __asm__("d_09a31390");

int evalAlpha(int, int, int, int) __asm__("FUN_08968bac");

class CSmsHelperAlpha {
public:
    int execute(int b, int c, int d) __asm__("FUN_08968bf4");

private:
    int m_pad0[3];
    int m_12;
    int m_16;
};

int CSmsHelperAlpha::execute(int b, int c, int d)
{
    m_12 = (int)g_hbEmptyString;
    m_16 = (int)g_hbEmptyString;
    int t1 = evalAlpha((int)this, b, c, d);
    return t1;
}
