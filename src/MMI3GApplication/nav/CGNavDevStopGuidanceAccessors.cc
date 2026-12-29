/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGNavDevFieldMask {
public:
    void mark(int index) __asm__("FUN_0809b566");

    int m_0;
};

class SNavDevStopGuidanceState {
public:
    int m_0;
};

class CGNavDevStopGuidance {
public:
    int clear() __asm__("FUN_08c666fc");
    int doClear(SNavDevStopGuidanceState *state) __asm__("FUN_08c66d9c");

private:
    int m_0[83];
    CGNavDevFieldMask m_332;
    int m_336[24];
    SNavDevStopGuidanceState m_432;
};

int CGNavDevStopGuidance::clear()
{
    m_332.mark(0);
    return doClear(&m_432);
}
