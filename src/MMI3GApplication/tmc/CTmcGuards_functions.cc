/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class CTmcDelayEstimator;

class CTmcCarPosition {
public:
    CTmcDelayEstimator *instance() __asm__("FUN_08267cfc");
};

class CTmcDelayEstimator {
public:
    int isTmcReady2() __asm__("FUN_08268100");
};

int currentService(CTmcCarPosition *tmcCarPosition) __asm__("FUN_0826812c");

int currentService(CTmcCarPosition *tmcCarPosition)
{
    return tmcCarPosition->instance()->isTmcReady2();
}
