/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CWavePlayerTimerTarget;

class CGWavePlayerTimer {
public:
    void vf08() __asm__("FUN_08546b28");

private:
    int m_0[4];
    CWavePlayerTimerTarget *m_16;
};

class CWavePlayerTimerTarget {
public:
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual void vf0c() = 0;
    virtual void vf10() = 0;
    virtual void vf14() = 0;
};

void CGWavePlayerTimer::vf08()
{
    m_16->vf14();
}
