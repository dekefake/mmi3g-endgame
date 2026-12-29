/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CPMmeMostDevConfig {
public:
    static void configure(int device, int instance, int mode, int options) __asm__("FUN_0873bc84");
    void apply(int event, int mode) __asm__("FUN_0873bd68");

private:
    int m_0;
    unsigned char m_device;
    unsigned char m_instance;
};

class CMostRegisterAccess {
public:
    void select(int address) __asm__("FUN_0873edfc");
    void select(int page, int index) __asm__("FUN_0873ee88");
};

class CMostTransferQueue {
public:
    int current() const __asm__("FUN_08745118");
    void remove(int first, int last) __asm__("FUN_087457b8");
    int removeCurrent() __asm__("FUN_08745830");
};

class CMostChannelState {
public:
    void setListener(int listener) __asm__("FUN_08749bd4");

private:
    int m_0[38];
    int m_listener;
};

class CRoutingWorker {
public:
    void stop() __asm__("FUN_0873a930");
    void shutdown() __asm__("FUN_0873a980");
};

void CPMmeMostDevConfig::apply(int, int mode)
{
    configure(m_device, m_instance, mode, 0);
}

void CMostRegisterAccess::select(int page, int index)
{
    select((page << 8) | index);
}

int CMostTransferQueue::removeCurrent()
{
    int index = current();
    int found = index != -1;
    if (found)
        remove(index, index);
    return found;
}

void CMostChannelState::setListener(int listener)
{
    m_listener = listener;
}

void CRoutingWorker::shutdown()
{
    stop();
}
