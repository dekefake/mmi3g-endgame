/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 */
#include "CHBString.h"

class CMoipServer;

class CSPNavFeatures {
public:
    static CSPNavFeatures *instance() __asm__("FUN_0818228c");
};

class CHBMutex {
public:
    void lock() __asm__("FUN_0806b8b0");
    void unlock() __asm__("FUN_0806b908");
};

class CMoipResourceQueueData {
public:
    CMoipServer *m_moipServer;
    const unsigned short *m_value;
    const unsigned *m_value2;
};

void callback() __asm__("FUN_08182270");
void callback2() __asm__("FUN_0818337c");
extern CSPNavFeatures *g_navFeatures __asm__("d_09a328e0");
extern CHBMutex g_mutex __asm__("d_09a75918");
extern signed char g_value __asm__("d_09a75924");
extern char g_data[] __asm__("d_09a7592c");
extern const char sNavDevCtrlBaseConfiguration[] __asm__("s_094028a0");

void *hbMemset(void *, int, unsigned) __asm__("FUN_0804b7cc");
int atexit(void (*)()) __asm__("FUN_0804bfac");
unsigned short createThread(void (*)(), void *, const char *) __asm__("FUN_080834e8");
void handle(void *, CHBString *) __asm__("FUN_0818217c");
unsigned short startEventReader(CMoipServer &moipServer, const unsigned short &value, const unsigned &value2, const char *text) __asm__("FUN_0818308c");

CSPNavFeatures *CSPNavFeatures::instance()
{
    if (!g_navFeatures) {
        g_mutex.lock();
        if (!g_navFeatures && !g_value) {
            {
                CHBString string(sNavDevCtrlBaseConfiguration);
                handle(g_data, &string);
                g_value = 1;
            }
            atexit(callback);
        }
        g_mutex.unlock();
    }
    return g_navFeatures;
}

unsigned short startEventReader(CMoipServer &moipServer, const unsigned short &value, const unsigned &value2, const char *text)
{
    CMoipResourceQueueData moipResourceQueueData;
    hbMemset(&moipResourceQueueData, 0, 12);
    moipResourceQueueData.m_moipServer = &moipServer;
    moipResourceQueueData.m_value = &value;
    moipResourceQueueData.m_value2 = &value2;
    return createThread(callback2, &moipResourceQueueData, text);
}
