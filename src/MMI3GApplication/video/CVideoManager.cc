/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN19CVideoFocusNotifierC1ER16CVideoStubAccess=0x0842e138 _ZN34CVideoManagementDevCtrlPersistencyD1Ev=0x0842e170 _ZN34CVideoManagementDevCtrlPersistencyD0Ev=0x0842e1b0 _ZTV19CVideoFocusNotifier=0x09512b6c _ZTV34CVideoManagementDevCtrlPersistency=0x09512b6c */
#include "CHBTrace.h"

#pragma interface

class CVideoStubAccess;

class CVideoFocusNotifier {
public:
    CVideoFocusNotifier(CVideoStubAccess &videoStubAccess);
    virtual void v0();

    CVideoStubAccess *m_videoStubAccess;
};

class CVideoManagementDevCtrlPersistency {
public:
    virtual ~CVideoManagementDevCtrlPersistency();

    int m_value;
};

class CVideoManagerData {
public:
    int m_value;
    int m_value2;
    int m_value3;
};

void callback() __asm__("FUN_08429d88");
extern const CHBTraceInfo traceGlobal __asm__("d_09cdbf08");

void *hbMemset(void *, int, unsigned) __asm__("FUN_0804b7cc");
short createThread2(void (*)(), void *, const char *) __asm__("FUN_080834e8");
short createThread(int value, int value2, int value3, const char *text) __asm__("FUN_08429bf8");

short createThread(int value, int value2, int value3, const char *text)
{
    CVideoManagerData videoManagerData;
    hbMemset(&videoManagerData, 0, 12);
    videoManagerData.m_value = value;
    videoManagerData.m_value2 = value2;
    videoManagerData.m_value3 = value3;
    return createThread2(callback, &videoManagerData, text);
}

CVideoFocusNotifier::CVideoFocusNotifier(CVideoStubAccess &videoStubAccess)
{
    m_videoStubAccess = &videoStubAccess;
    CHBTrace trace(&traceGlobal);
}

CVideoManagementDevCtrlPersistency::~CVideoManagementDevCtrlPersistency()
{
    CHBTrace trace(&traceGlobal);
    m_value = 0;
}
