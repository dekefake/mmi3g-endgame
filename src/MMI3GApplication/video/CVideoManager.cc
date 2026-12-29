/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN17CVideoManagerBaseD2Ev=0x08429904 _ZN18CVideoManagerEntryD1Ev=0x08429a34 _ZN13CVideoManagerD0Ev=0x08429a8c _ZN13CVideoManagerD1Ev=0x08429b38 _ZN19CVideoFocusNotifierC1ER16CVideoStubAccess=0x0842e138 _ZN34CVideoManagementDevCtrlPersistencyD1Ev=0x0842e170 _ZN34CVideoManagementDevCtrlPersistencyD0Ev=0x0842e1b0 _ZTV13CVideoManager=0x09511514 _ZTV19CVideoFocusNotifier=0x09512b6c _ZTV34CVideoManagementDevCtrlPersistency=0x09512b6c */
#include "CHBTrace.h"

#pragma interface

class CVideoStubAccess;

class CVideoWatchdogNotificationEvent {
public:
    virtual void v0();
    void handle() __asm__("FUN_0842988c");
};

class CVideoManagerBase : public CVideoWatchdogNotificationEvent {
public:
    virtual ~CVideoManagerBase();

    int m_pad[3];
};

class CVideoManagerEntry {
public:
    ~CVideoManagerEntry();
};

class CHBRecordColumn {
public:
    ~CHBRecordColumn();
};

class CVideoControlInterface {
public:
    void handle() __asm__("FUN_08431730");
};

class CVideoManager : public CVideoManagerBase {
public:
    virtual ~CVideoManager();

    int m_value;
    int m_value2;
    int m_value3;
    CVideoManagerEntry m_videoManagerEntry;
    int m_pad[9];
    CHBRecordColumn m_recordColumn;
    int m_pad2[3];
    CVideoControlInterface m_videoControlInterface;
    int m_pad3[14];
    unsigned short m_value4;
};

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
extern int g_value __asm__("d_095d00b4");
extern const CHBTraceInfo traceConstructor __asm__("d_09cdbefc");
extern const CHBTraceInfo traceGlobal __asm__("d_09cdbf08");

void *hbMemset(void *, int, unsigned) __asm__("FUN_0804b7cc");
short createThread2(void (*)(), void *, const char *) __asm__("FUN_080834e8");
int hbCancelThread(unsigned short) __asm__("FUN_080836a4");
short createThread(int value, int value2, int value3, const char *text) __asm__("FUN_08429bf8");

CVideoManager::~CVideoManager()
{
    {
        CHBTrace trace(&traceConstructor);
        m_value = 0;
        m_value2 = 0;
        m_value3 = 0;
        if (g_value) {
            handle();
            unsigned short value = m_value4;
            if (value != 32767)
                hbCancelThread(value);
        }
    }
    m_videoControlInterface.handle();
}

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
