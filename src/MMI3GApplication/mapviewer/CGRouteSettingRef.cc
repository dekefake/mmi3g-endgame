/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new */
/* asmtree-syms: _ZN18CGRouteSettingDataC1Ev=0x093416d0 _Znwj=0x0807e738 */

int lockMutex(void *mutex) __asm__("FUN_0804c770");
int unlockMutex(void *mutex) __asm__("FUN_0804bd28");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern char g_routeSettingMutex[] __asm__("d_09d8aa34");
extern const char s_routeSettingFile[] __asm__("s_09a1179c");

class CHBMutexGuard {
public:
    CHBMutexGuard(void *mutex) : m_mutex(mutex) { lockMutex(mutex); }
    ~CHBMutexGuard() { unlockMutex(m_mutex); }

private:
    void *m_mutex;
};

struct CGRouteSettingData {
    CGRouteSettingData();

    char m_0[64];
    int m_refCount;
    int m_active;
    int m_pending;
    int m_76;
};

class CGRouteSettingRef {
public:
    void create() __asm__("FUN_09341720");
    void copyFrom(const CGRouteSettingRef *other) __asm__("FUN_09340f3c");
    void commitPending() __asm__("FUN_09340f98");

private:
    CGRouteSettingData *m_data;
};

void CGRouteSettingRef::copyFrom(const CGRouteSettingRef *other)
{
    CHBMutexGuard guard(g_routeSettingMutex);
    m_data = other->m_data;
    if (!m_data)
        hbAssertFailed(78, s_routeSettingFile);
    ++m_data->m_refCount;
}

void CGRouteSettingRef::commitPending()
{
    CHBMutexGuard guard(g_routeSettingMutex);
    if (!m_data)
        hbAssertFailed(121, s_routeSettingFile);
    m_data->m_active = m_data->m_pending;
    m_data->m_pending = 0;
}

void CGRouteSettingRef::create()
{
    CHBMutexGuard guard(g_routeSettingMutex);
    m_data = new CGRouteSettingData;
}
