/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN18CRemoteAccessQueueD1Ev=0x0874386c _ZN9CIODeviceD1Ev=0x0807ff4c */
class CIODevice;
class CRemoteAccessQueue;

class CIODevice {
public:
    ~CIODevice();
    bool close() __asm__("FUN_0808001c");

    int m_0[3];
};

class CRemoteAccessQueue {
public:
    ~CRemoteAccessQueue();
    bool isOpen() const __asm__("FUN_08743820");

    CIODevice m_0;
    CIODevice m_12;
};

CRemoteAccessQueue::~CRemoteAccessQueue()
{
    if (isOpen()) {
        m_0.close();
        m_12.close();
    }
}
