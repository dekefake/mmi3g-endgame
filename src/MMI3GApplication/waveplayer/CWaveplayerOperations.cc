/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGWavePlayerDevImpl;

class CGWavePlayerDevImpl {
public:
    int initStates() __asm__("FUN_08549e80");
    bool initAllocateStates() __asm__("FUN_08549688");
    bool initMOSTChStates() __asm__("FUN_0854991c");
    bool initHWStates() __asm__("FUN_08549a2c");
    bool initPlayStates() __asm__("FUN_08549b40");
};

int CGWavePlayerDevImpl::initStates()
{
    bool value = initPlayStates();
    if (value != 1)
        return value;
    bool value2 = initHWStates();
    if (value2 != 1)
        return value2;
    bool value3 = initMOSTChStates();
    if (value3 != 1)
        return value3;
    return initAllocateStates();
}
