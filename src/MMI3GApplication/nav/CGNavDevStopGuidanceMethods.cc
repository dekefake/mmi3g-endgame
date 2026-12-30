/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SNavDevStopGuidanceState;

class CGNavDevFieldMask {
public:
    void mark(int index) __asm__("FUN_0809b566");

    int m_0;
};

class CGNavDevStopGuidance {
public:
    int prepare() __asm__("FUN_08c66730");
    int doClear(SNavDevStopGuidanceState *state) __asm__("FUN_08c66d9c");

private:
    int m_0[83];
    CGNavDevFieldMask m_332;
    int m_336[2];
    CGNavDevFieldMask m_344;
};

int CGNavDevStopGuidance::prepare()
{
    m_332.mark(0);
    m_344.mark(0);
    return 1;
}

int CGNavDevStopGuidance::doClear(SNavDevStopGuidanceState *state)
{
    return 1;
}
