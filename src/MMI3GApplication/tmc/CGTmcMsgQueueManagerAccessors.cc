/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBTimer {
public:
    void stop() __asm__("FUN_08094a38");

    int m_0;
};

class CGTmcMsgQueueManager {
public:
    void readNewMsgs() __asm__("FUN_080ea148");
    void vf08() __asm__("FUN_080eaa84");

private:
    int m_0[17];
    CHBTimer m_68;
};

void CGTmcMsgQueueManager::vf08()
{
    m_68.stop();
    readNewMsgs();
}
