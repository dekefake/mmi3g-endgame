/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBLogDevBase;
class CHBRemoveRequestEntry;

class CHBTimer {
public:
    void stop() __asm__("FUN_08094a38");

    int m_0;
};

class CHBLogFuncBase {
public:
    CHBLogDevBase *device() const __asm__("FUN_08c5a9e0");
    void abortRetries() __asm__("FUN_08c6d534");
    void abort() __asm__("FUN_08c6d82c");

    int m_0[16];
    CHBTimer m_64;
    int m_68[3];
    CHBTimer m_80;
    int m_84[3];
    CHBTimer m_96;
    int m_100[3];
    CHBTimer m_112;
    int m_116[14];
    CHBLogDevBase *m_device;
    int m_176[8];
    CHBTimer m_208;
};

class CHBRemoveRequests {
public:
    CHBRemoveRequestEntry &doAt(int index) __asm__("FUN_08c59db4");
    CHBRemoveRequestEntry &at(int index) __asm__("FUN_08c59dec");
};

CHBRemoveRequestEntry &CHBRemoveRequests::at(int index)
{
    return doAt(index);
}

CHBLogDevBase *CHBLogFuncBase::device() const
{
    return m_device;
}

void CHBLogFuncBase::abortRetries()
{
    m_64.stop();
}

void CHBLogFuncBase::abort()
{
    m_208.stop();
    m_64.stop();
    m_80.stop();
    m_112.stop();
    m_96.stop();
}
