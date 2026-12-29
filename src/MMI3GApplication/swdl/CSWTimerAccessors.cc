/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSWTimerTarget;

class CSWTimer {
public:
    void vf1c() __asm__("FUN_086ed172");

private:
    int m_0[2];
    CSWTimerTarget *m_8;
};

class CSWTimerTarget {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void vf0c() = 0;
    virtual void vf10() = 0;
    virtual void vf14() = 0;
    virtual void vf18() = 0;
    virtual void vf1c() = 0;
};

void CSWTimer::vf1c()
{
    m_8->vf1c();
}
