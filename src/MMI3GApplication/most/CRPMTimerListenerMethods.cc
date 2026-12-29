/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRPMTimerListenerData;

class CRPMTimerListener {
public:
    void vf08() __asm__("FUN_0904b8e0");

private:
    int m_0[4];
    CRPMTimerListenerData *m_16;
    int m_20;
};

class CRPMTimerListenerData {
public:
    void vf08(int value) __asm__("FUN_0904b8b4");
};

void CRPMTimerListener::vf08()
{
    m_16->vf08(m_20);
}
