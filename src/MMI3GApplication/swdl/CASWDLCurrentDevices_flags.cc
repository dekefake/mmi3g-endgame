/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 _ZN17CSwdlIntMapLookupC1ERKiS1_=0x08121294 _ZN17CSwdlIntMapLookupD1Ev=0x081135f0 _ZN20CSwdlBufferMapLookupC1ERKiS1_=0x0865bdf4 _ZN20CSwdlBufferMapLookupD1Ev=0x0865be0a _ZN19CSwdlSpeedMapLookupC1ERKiS1_=0x0865bdac _ZN19CSwdlSpeedMapLookupD1Ev=0x0865bdc2 _ZN19CSwdlShortMapLookupC1ERKiRKs=0x0865c06c _ZN19CSwdlShortMapLookupD1Ev=0x0865c084 _ZN18CSwdlCharMapLookupC1ERKiRKc=0x0865bea8 _ZN18CSwdlCharMapLookupD1Ev=0x0865bec0 */
#include "CASWDLCurrentDevices.h"
#include "CHBTrace.h"

extern const CHBTraceInfo traceSetUnlocked __asm__("d_09ce37a4");
extern const char sSetUnlocked[] __asm__("s_095b3494");
extern const CHBTraceInfo traceSetCriticalUnlock __asm__("d_09ce37b0");
extern const char sSetCriticalUnlock[] __asm__("s_095b34cc");
extern const CHBTraceInfo traceSetRebooting __asm__("d_09ce3780");
extern const char sSetRebooting[] __asm__("s_095b356c");

struct CSwdlIntMapLookup {
    CSwdlIntMapLookup(const int &key, const int &value);
    ~CSwdlIntMapLookup();

    int m_key;
    int m_value;
};

struct CSwdlBufferMapLookup {
    CSwdlBufferMapLookup(const int &key, const int &value);
    ~CSwdlBufferMapLookup();

    int m_key;
    int m_value;
};

struct CSwdlSpeedMapLookup {
    CSwdlSpeedMapLookup(const int &key, const int &value);
    ~CSwdlSpeedMapLookup();

    int m_key;
    int m_value;
};

struct CSwdlShortMapLookup {
    CSwdlShortMapLookup(const int &key, const short &value);
    ~CSwdlShortMapLookup();

    int m_key;
    short m_value;
};

struct CSwdlCharMapLookup {
    CSwdlCharMapLookup(const int &key, const char &value);
    ~CSwdlCharMapLookup();

    int m_key;
    char m_value;
};

class CSwdlIntMapFinder {
public:
    int search(CSwdlIntMapLookup *entry) __asm__("FUN_0865f260");
    int find(const int &key) __asm__("FUN_0865f2b8");
};

class CSwdlBufferMapFinder {
public:
    int search(CSwdlBufferMapLookup *entry) __asm__("FUN_0865fd58");
    int find(const int &key) __asm__("FUN_0865fdb0");
};

class CSwdlSpeedMapFinder {
public:
    int search(CSwdlSpeedMapLookup *entry) __asm__("FUN_08661070");
    int find(const int &key) __asm__("FUN_086610c8");
};

class CSwdlShortMapFinder {
public:
    int search(CSwdlShortMapLookup *entry) __asm__("FUN_0866030c");
    int find(const int &key) __asm__("FUN_08660364");
};

class CSwdlCharMapFinder {
public:
    int search(CSwdlCharMapLookup *entry) __asm__("FUN_08661790");
    int find(const int &key) __asm__("FUN_086617e8");
};

void CASWDLCurrentDevices::setUnlocked(unsigned id, int isUnlocked)
{
    CHBTrace trace(&traceSetUnlocked);
    CSwdlLock lock(m_mutex);
    trace.info(sSetUnlocked, id, isUnlocked);
    m_unexpectedUnlocks.set(id, isUnlocked);
}

void CASWDLCurrentDevices::setCriticalUnlock(unsigned id, int isCritical)
{
    CHBTrace trace(&traceSetCriticalUnlock);
    CSwdlLock lock(m_mutex);
    trace.info(sSetCriticalUnlock, id, isCritical);
    m_criticalUnlocks.set(id, isCritical);
}

void CASWDLCurrentDevices::setRebooting(unsigned id, int isRebooting)
{
    CHBTrace trace(&traceSetRebooting);
    CSwdlLock lock(m_mutex);
    trace.info(sSetRebooting, id, isRebooting);
    m_rebooting.set(id, isRebooting);
}

int CSwdlIntMapFinder::find(const int &key)
{
    int zero = 0;
    CSwdlIntMapLookup entry(key, zero);
    return search(&entry);
}

int CSwdlBufferMapFinder::find(const int &key)
{
    int zero = 0;
    CSwdlBufferMapLookup entry(key, zero);
    return search(&entry);
}

int CSwdlSpeedMapFinder::find(const int &key)
{
    int zero = 0;
    CSwdlSpeedMapLookup entry(key, zero);
    return search(&entry);
}

int CSwdlShortMapFinder::find(const int &key)
{
    CSwdlShortMapLookup entry(key, (short)0);
    return search(&entry);
}

int CSwdlCharMapFinder::find(const int &key)
{
    CSwdlCharMapLookup entry(key, (char)0);
    return search(&entry);
}
