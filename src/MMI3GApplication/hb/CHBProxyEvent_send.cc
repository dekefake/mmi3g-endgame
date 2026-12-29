/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char proxyEventFile[] __asm__("s_093d4e48");

enum { THREAD_BROADCAST = 32767 };
enum { STUB_IS_REMOTE = 0x80000000 };

class CHBEvent {
public:
    virtual ~CHBEvent();
    void post(unsigned thread) __asm__("FUN_0807651c");
    void post(unsigned thread, int later) __asm__("FUN_08076564");

private:
    int m_4[4];
};

class CHBProxyEvent : public CHBEvent {
public:
    void send() __asm__("FUN_0807237c");

private:
    int m_stub;
    unsigned short m_thread;
};

void CHBProxyEvent::send()
{
    if (!(~m_stub & STUB_IS_REMOTE)) {
        hbAssertFailed(59, proxyEventFile);
        post(THREAD_BROADCAST);
    } else {
        post(m_thread, 1);
    }
}
