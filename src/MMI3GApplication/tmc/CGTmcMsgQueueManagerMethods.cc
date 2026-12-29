/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavMessageQueue;

class CGTmcMsgQueueManager {
public:
    unsigned char releaseMsg() __asm__("FUN_080e9a28");

private:
    int m_0[15];
    CNavMessageQueue *m_60;
};

class CNavMessageQueue {
public:
    unsigned char drop() __asm__("FUN_081fb910");
};

unsigned char CGTmcMsgQueueManager::releaseMsg()
{
    return m_60->drop();
}
