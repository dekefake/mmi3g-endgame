/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: .LC0=0x09a135b8 */
#pragma interface

class CGMapReadyListener
{
public:
    virtual void ready(int client);
};

class CHBThreadIdentity
{
public:
    static unsigned short currentThread() __asm__("FUN_08083014");
};

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CGMapReadyListenerList
{
public:
    int indexOf(void *const &listener) const __asm__("FUN_0807be4c");
    void insert(int position, int count, void *const &listener) __asm__("FUN_0805f480");

    void append(CGMapReadyListener *listener) { insert(m_count, 1, listener); }

    void add(CGMapReadyListener *listener)
    {
        if (indexOf(listener) == -1)
            append(listener);
    }

    int m_count;
    int m_4[3];
};

class CGMapReadyNotifier
{
public:
    void add(CGMapReadyListener *listener) __asm__("FUN_09349420");
    int m_0;
    int m_client;
    int m_isReady;
    CGMapReadyListenerList m_listeners;
    unsigned short m_thread;
};

void CGMapReadyNotifier::add(CGMapReadyListener *listener)
{
    if (CHBThreadIdentity::currentThread() != m_thread)
        hbAssertFailed(79, "CGMapHydraClient.cpp");
    m_listeners.add(listener);
    if (m_isReady)
        listener->ready(m_client);
}
