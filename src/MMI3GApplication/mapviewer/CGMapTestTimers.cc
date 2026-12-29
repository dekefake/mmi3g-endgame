/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CGMapTestTimersC1Ev=0x0935b460 */

class CGMapPerformanceCheck {
public:
    void clear() __asm__("FUN_0935b584");
};

class CGMapTestTimers : public CGMapPerformanceCheck {
public:
    CGMapTestTimers();
    void forward() __asm__("FUN_0935b5d4");

private:
    int m_0;
    int m_4;
    int m_8;
};

CGMapTestTimers::CGMapTestTimers() : m_0(0), m_4(0), m_8(0)
{
}

void CGMapTestTimers::forward()
{
    clear();
}
