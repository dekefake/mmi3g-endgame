/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDTCPTimerEventData {
public:
    void vf08(int value) __asm__("FUN_084406a4");
};

class CGDTCPTimerEvent {
public:
    void vf08() __asm__("FUN_084406d0");

private:
    int m_0[4];
    CDTCPTimerEventData *m_16;
    int m_20;
};

void CGDTCPTimerEvent::vf08()
{
    m_16->vf08(m_20);
}
