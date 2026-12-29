/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

void invokeAlpha(int, int, int, int) __asm__("FUN_080e8c58");
void finiSTmcElement2(int) __asm__("FUN_080d5334");

class CTmcDetailsQueue {
public:
    void execute(int b, int c, int d) __asm__("FUN_080e8cd4");

private:
    int m_pad0[87];
    int m_348;
};

void CTmcDetailsQueue::execute(int b, int c, int d)
{
    m_348 = 0;
    invokeAlpha(((int)this + 140), b, c, d);
    finiSTmcElement2(((int)this + 8));
}
