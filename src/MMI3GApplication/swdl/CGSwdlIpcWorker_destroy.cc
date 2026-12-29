/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CGSwdlIpcWorkerD0Ev=0x08fa5fa0 _ZTV15CGSwdlIpcWorker=0x0994d84c _ZN9CHBStringD1Ev=0x08077774 _ZN16CIpcMessageQueueD1Ev=0x08fa67a0 _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZdlPv=0x0807e414 */
#pragma interface

class CHBString {
public:
    ~CHBString();

private:
    const char *m_data;
};

class CIpcMessageQueue {
public:
    ~CIpcMessageQueue();

private:
    int m_0[128];
};

class CHBWorkerThread {
public:
    virtual ~CHBWorkerThread();

private:
    int m_4[10];
};

class CGSwdlIpcWorker : public CHBWorkerThread {
public:
    virtual ~CGSwdlIpcWorker();

private:
    CHBString m_name;
    int *m_channel;
    int m_52[2];
    CIpcMessageQueue m_messages;
    CHBString m_device;
};

int closeChannel(int channel) __asm__("FUN_093bd140");

CGSwdlIpcWorker::~CGSwdlIpcWorker()
{
    closeChannel(*m_channel);
    *m_channel = -1;
}
