/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBThreadManagerC1EPvPKciiS0_iiS0_=0x080960f8 _ZN8CHBMutexC1Ev=0x08081b74 */
class CHBMutex {
public:
    CHBMutex();

    int m_0[2];
};

class CHBThreadManager {
public:
    CHBThreadManager(void *thread, const char *name, int c, int d, void *channel, int f, int g, void *factory);

private:
    void *m_0;
    const char *m_4;
    int m_8;
    CHBMutex m_mutex;
    int m_20;
    int m_24;
    void *m_28;
    int m_32;
    int m_36;
    void *m_40;
};

CHBThreadManager::CHBThreadManager(void *thread, const char *name, int c, int d, void *channel, int f, int g, void *factory)
    : m_0(thread), m_4(name), m_8(0), m_20(d), m_24(c), m_28(channel), m_32(f), m_36(g), m_40(factory)
{
}
