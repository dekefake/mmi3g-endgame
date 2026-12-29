/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

class CRipPendingSync {
public:
    CRipPendingSync &operator=(const CRipPendingSync &other) __asm__("FUN_083d8c00");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    CHBString m_20;
    int m_24;
};

class SData {
public:
    char m_data[4];
};

class SData2 {
public:
    char m_unused0[17];
    SData m_17;
};

class CRecorderImport {
public:
    void requestClearRipCmdQueue() __asm__("FUN_0845c2e0");
};

extern SData2 *g_value __asm__("d_09cda2d0");

CRecorderImport *lookupRipProxy(SData *) __asm__("FUN_0845bd9c");
void releaseRipProxy(CRecorderImport *) __asm__("FUN_0845bdc8");
int lookupRipProxy2() __asm__("FUN_083e0780");

CRipPendingSync &CRipPendingSync::operator=(const CRipPendingSync &other)
{
    int value = other.m_8;
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = value;
    int value2 = other.m_16;
    m_12 = other.m_12;
    m_16 = value2;
    m_20 = other.m_20;
    m_24 = other.m_24;
    return *this;
}

int lookupRipProxy2()
{
    CRecorderImport *recorderImport = lookupRipProxy(&g_value->m_17);
    recorderImport->requestClearRipCmdQueue();
    releaseRipProxy(recorderImport);
    return 0;
}
