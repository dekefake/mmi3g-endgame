/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class SAccessLock;

class CRouteTrace {
public:
    void print(const char *, ...) __asm__("FUN_08e832b0");
};

class CTmcRouteWriteLock {
public:
    int unlock() __asm__("FUN_08262080");

    int m_value;
};

extern unsigned g_value __asm__("d_09a32be0");
extern CRouteTrace g_routeTrace __asm__("d_09c90940");
extern SAccessLock g_accessLock __asm__("d_09c90f8c");
extern const char sSelectServices[] __asm__("s_0942f10c");

void tmcDataSelectionChanged(unsigned, unsigned) __asm__("FUN_082504b0");
void tmcReloadTables() __asm__("FUN_0825f810");
void handle() __asm__("FUN_08261294");
int giveWriteAccess(SAccessLock *) __asm__("FUN_08e89524");
unsigned selectService(unsigned value) __asm__("FUN_08260378");
void tmcSdtpReceived(int, int value) __asm__("FUN_0826ab6c");
void tmcRdsReceived(int, int value) __asm__("FUN_0826b124");

unsigned selectService(unsigned value)
{
    unsigned result = g_value;
    if (value != result) {
        g_value = value;
        g_routeTrace.print(sSelectServices, value, result, value);
        tmcReloadTables();
        tmcDataSelectionChanged(result, value);
    }
    return value;
}

int CTmcRouteWriteLock::unlock()
{
    if (m_value) {
        giveWriteAccess(&g_accessLock);
        m_value--;
    }
    return !m_value;
}

void tmcSdtpReceived(int, int value)
{
    if (value == 1) {
        handle();
        return;
    }
}

void tmcRdsReceived(int, int value)
{
    if (value == 1) {
        handle();
        return;
    }
}
