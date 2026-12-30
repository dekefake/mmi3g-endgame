/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CSwdlStringC1ERKS_=0x08609b84 _ZN11CSwdlStringD1Ev=0x08609ae0 _ZN22CSwdlCurrentDeviceInitC1ERK11CSwdlStringji=0x0865baf0 _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */
#include "CSwdlLock.h"
#include "CSwdlString.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char sCASWDLCurrentDevicesCpp[] __asm__("s_095b324c");

struct CSwdlCurrentDeviceInit {
    CSwdlCurrentDeviceInit(const CSwdlString &name, unsigned instance, int type);

    CSwdlString m_name;
    unsigned char m_hwInstance;
    int m_type;
};

class CSwdlPreviousDeviceMapExt {
public:
    void insert(const unsigned &id, const CSwdlCurrentDeviceInit &device) __asm__("FUN_08661ec8");

private:
    char m_0[44];
};

struct CSwdlCurrentDeviceRecord {
    CSwdlCurrentDeviceRecord &operator=(const CSwdlCurrentDeviceRecord &other) __asm__("FUN_0865c69c");

    CSwdlString m_name;
    unsigned char m_hwInstance;
    int m_type;
};

class CSwdlEventMapExt {
public:
    int find(const unsigned &id) const __asm__("FUN_08661954");
    const int &valueAt(int i) const __asm__("FUN_0865d6bc");

private:
    char m_0[28];
};

class CSwdlCharMapExt {
public:
    int find(const unsigned &id) const __asm__("FUN_086617e8");
    const char &valueAt(int i) const __asm__("FUN_0865d634");

private:
    char m_0[28];
};

class CSwdlIntMapExt {
public:
    int find(const unsigned &id) const __asm__("FUN_0865f2b8");
    const int &valueAt(int i) const __asm__("FUN_0865c7c8");

private:
    char m_0[28];
};

class CSwdlProgressMapExt {
public:
    int find(const unsigned &id) const __asm__("FUN_08660f50");
    const int &valueAt(int i) const __asm__("FUN_0865d524");

private:
    char m_0[28];
};

class CSwdlSpeedMapExt {
public:
    int find(const unsigned &id) const __asm__("FUN_086610c8");
    const int &valueAt(int i) const __asm__("FUN_0865d574");

private:
    char m_0[28];
};

class CSwdlStringMapExt {
public:
    int find(const unsigned &id) const __asm__("FUN_0865f88c");
    const CSwdlString &valueAt(int i) const __asm__("FUN_0865c818");

private:
    char m_0[36];
};

class CSwdlShortMapExt {
public:
    int find(const unsigned &id) const __asm__("FUN_08660364");
    const unsigned short &valueAt(int i) const __asm__("FUN_0865d0fc");
    void set(const unsigned &id, const unsigned short &value) __asm__("FUN_0866888c");

private:
    char m_0[28];
};

class CASWDLCurrentDevicesMaps {
public:
    CSwdlString errorText(unsigned id) const __asm__("FUN_0865f978");
    int errorCode(unsigned id) const __asm__("FUN_0865f358");
    int transferState(unsigned id) const __asm__("FUN_0866110c");
    void setRequestedSize(unsigned id, unsigned short size) __asm__("FUN_086688f0");
    unsigned short requestedSize(unsigned id) const __asm__("FUN_086603a8");
    int eventOf(unsigned id) const __asm__("FUN_08661998");
    int openMode(unsigned id) const __asm__("FUN_08660f94");
    char hardwareOf(unsigned id) const __asm__("FUN_0866182c");
    void getRetryCounts(unsigned id, int *first, int *second) const __asm__("FUN_0865f740");
    void addPrevious(unsigned id, const CSwdlString &name, unsigned instance) __asm__("FUN_08661f2c");

private:
    char m_0[48];
    CSwdlPreviousDeviceMapExt m_previousDevices;
    CSwdlEventMapExt m_events;
    char m_120[172];
    CSwdlCharMapExt m_hardware;
    CSwdlIntMapExt m_retryFirst;
    CSwdlIntMapExt m_retrySecond;
    char m_376[12];
    CSwdlProgressMapExt m_openModes;
    CSwdlSpeedMapExt m_transferStates;
    char m_444[804];
    CSwdlIntMapExt m_errorCodes;
    char m_1276[56];
    CSwdlStringMapExt m_errorTexts;
    char m_1368[108];
    CSwdlShortMapExt m_requestedSizes;
    char m_1504[112];
    CSwdlMutex *m_mutex;
};

CSwdlCurrentDeviceRecord &CSwdlCurrentDeviceRecord::operator=(const CSwdlCurrentDeviceRecord &other)
{
    m_name = other.m_name;
    m_hwInstance = other.m_hwInstance;
    m_type = other.m_type;
    return *this;
}

CSwdlString CASWDLCurrentDevicesMaps::errorText(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    return m_errorTexts.valueAt(m_errorTexts.find(id));
}

int CASWDLCurrentDevicesMaps::errorCode(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    int i = m_errorCodes.find(id);
    if (i != -1)
        return m_errorCodes.valueAt(i);
    return 0;
}

int CASWDLCurrentDevicesMaps::transferState(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    int i = m_transferStates.find(id);
    if (i != -1)
        return m_transferStates.valueAt(i);
    return 0;
}

void CASWDLCurrentDevicesMaps::setRequestedSize(unsigned id, unsigned short size)
{
    CSwdlLock lock(m_mutex);
    m_requestedSizes.set(id, size);
}

unsigned short CASWDLCurrentDevicesMaps::requestedSize(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    return m_requestedSizes.valueAt(m_requestedSizes.find(id));
}

int CASWDLCurrentDevicesMaps::eventOf(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    int i = m_events.find(id);
    if (i != -1)
        return m_events.valueAt(i);
    return 0;
}

int CASWDLCurrentDevicesMaps::openMode(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    int i = m_openModes.find(id);
    if (i == -1)
        hbAssertFailed(1215, sCASWDLCurrentDevicesCpp);
    return m_openModes.valueAt(i);
}

char CASWDLCurrentDevicesMaps::hardwareOf(unsigned id) const
{
    CSwdlLock lock(m_mutex);
    int i = m_hardware.find(id);
    if (i == -1)
        return -1;
    return m_hardware.valueAt(i);
}

void CASWDLCurrentDevicesMaps::getRetryCounts(unsigned id, int *first, int *second) const
{
    CSwdlLock lock(m_mutex);
    int i = m_retryFirst.find(id);
    if (i != -1)
        *first = m_retryFirst.valueAt(i);
    int j = m_retrySecond.find(id);
    if (j != -1)
        *second = m_retrySecond.valueAt(j);
}

void CASWDLCurrentDevicesMaps::addPrevious(unsigned id, const CSwdlString &name, unsigned instance)
{
    CSwdlLock lock(m_mutex);
    CSwdlCurrentDeviceInit dev(name, instance, 0);
    m_previousDevices.insert(id, dev);
}
