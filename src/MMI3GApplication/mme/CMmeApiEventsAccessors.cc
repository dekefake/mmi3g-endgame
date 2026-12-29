/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMmeApiEventsData {
public:
    int m_0;
};

class CMmeApiEvents {
public:
    void *getSigEvent() __asm__("FUN_08f9ce98");

private:
    int m_0[3];
    CMmeApiEventsData m_sigEvent;
};

void *CMmeApiEvents::getSigEvent()
{
    return &m_sigEvent;
}
