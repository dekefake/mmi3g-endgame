/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPOSIXInterfaceData {
public:
    void triggerNotify(int value7, int event) __asm__("FUN_08049c20");

    int m_0;
};

class CHBPOSIXInterface {
public:
    void triggerNotify(int event) __asm__("FUN_08c76e80");

private:
    int m_0[82];
    CPOSIXInterfaceData m_328;
};

void CHBPOSIXInterface::triggerNotify(int event)
{
    m_328.triggerNotify(1, event);
}
