/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

extern char g_hbEmptyString[] __asm__("d_09a31390");

void invokeAlpha(int, int, int, int) __asm__("FUN_08f6f1e8");

class CHBBrFileLogging {
public:
    void execute(int b, int c, int d) __asm__("FUN_08f6f230");

private:
    int m_0;
    int m_4;
    int m_8;
};

void CHBBrFileLogging::execute(int b, int c, int d)
{
    m_0 = 0;
    m_4 = (int)g_hbEmptyString;
    m_8 = 1;
    invokeAlpha((int)this, b, c, d);
}
