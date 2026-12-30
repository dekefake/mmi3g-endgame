/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN20CASWDLSendDlModeListD0Ev=0x086c81e0 _ZN18CASWDLStartAppListD0Ev=0x086cab14 _ZN17CASWDLFlashAccessD0Ev=0x086e30f4 _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 _ZTV20CASWDLSendDlModeList=0x095c78c4 _ZTV18CASWDLStartAppList=0x095c8390 _ZTV17CASWDLFlashAccess=0x095ce68c */
#include "CHBTrace.h"

#pragma interface

class CSwdlMutex;

class CSwdlDownloadModeList {
public:
    virtual void v0();
    void clear() __asm__("FUN_086c818c");

};

class CASWDLSendDlModeList : public CSwdlDownloadModeList {
public:
    virtual ~CASWDLSendDlModeList();

    int m_value;
};

class CASWDLStartAppList {
public:
    virtual ~CASWDLStartAppList();
    void destroyList() __asm__("FUN_086caac0");

    int m_value;
};

class CSwdlFlashAccess {
public:
    virtual void v0();
    void close() __asm__("FUN_086e3080");
};

class CASWDLFlashAccess : public CSwdlFlashAccess {
public:
    virtual ~CASWDLFlashAccess();
};

class CSwdlLock {
public:
    CSwdlLock(CSwdlMutex *);
    ~CSwdlLock();

    int m_pad[2];
};

extern const CHBTraceInfo traceDtor __asm__("d_09ce5288");
extern const CHBTraceInfo traceDtorCASWDLStartAppList __asm__("d_09ce53c0");
extern CSwdlMutex g_swdlMutex __asm__("d_09cf588c");

void handle(const int *) __asm__("FUN_086c7a58");
void handle2(const int *) __asm__("FUN_086c9c8c");

CASWDLSendDlModeList::~CASWDLSendDlModeList()
{
    {
        CHBTrace trace(&traceDtor);
        clear();
    }
    handle(&m_value);
}

CASWDLStartAppList::~CASWDLStartAppList()
{
    {
        CHBTrace trace(&traceDtorCASWDLStartAppList);
        destroyList();
    }
    handle2(&m_value);
}

CASWDLFlashAccess::~CASWDLFlashAccess()
{
    CSwdlLock swdlLock(&g_swdlMutex);
    close();
}
