/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZGVZN14CSPNavFeatures8instanceEvE6config=0x09a75924 __tcf_0=0x08182270 _ZZN14CSPNavFeatures8instanceEvE6config=0x09a7592c _ZN21CNavDevCtrlBaseConfigD1Ev=0x08182208 _ZN21CNavDevCtrlBaseConfigC1ERK9CHBString=0x0818217c atexit=0x0804bfac */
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

class CNavDevCtrlBaseConfig {
public:
    CNavDevCtrlBaseConfig(const CHBString &name);
    ~CNavDevCtrlBaseConfig();
};

class CMoipResourceQueueData {
public:
    CMoipServer *m_moipServer;
    const unsigned short *m_value;
    const unsigned *m_value2;
};

void callback2() __asm__("FUN_0818337c");
extern CSPNavFeatures *g_navFeatures __asm__("d_09a328e0");
extern CHBMutex g_mutex __asm__("d_09a75918");
extern const char sNavDevCtrlBaseConfiguration[] __asm__("s_094028a0");

void *hbMemset(void *, int, unsigned) __asm__("FUN_0804b7cc");
unsigned short createThread(void (*)(), void *, const char *) __asm__("FUN_080834e8");
unsigned short startEventReader(CMoipServer &moipServer, const unsigned short &value, const unsigned &value2, const char *text) __asm__("FUN_0818308c");

CSPNavFeatures *CSPNavFeatures::instance()
{
    if (!g_navFeatures) {
        g_mutex.lock();
        if (!g_navFeatures)
            static CNavDevCtrlBaseConfig config(sNavDevCtrlBaseConfiguration);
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
