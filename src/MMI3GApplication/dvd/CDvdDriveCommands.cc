/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo g_dvdDriveTrace __asm__("d_09cd9f68");
extern const char g_msgDvdInsert[] __asm__("s_094f6f60");
extern const char g_errDvdInsert[] __asm__("s_094f6f88");
extern const char g_msgDvdLoad[] __asm__("s_094f6fbc");
extern const char g_errDvdLoad[] __asm__("s_094f6fe0");
extern const char g_msgDvdEject[] __asm__("s_094f7014");
extern const char g_errDvdEject[] __asm__("s_094f703c");
extern const char g_msgDvdCloseDoor[] __asm__("s_094f70e0");
extern const char g_errDvdCloseDoor[] __asm__("s_094f710c");

int dvdDevCtl(void *dev, int cmd, int a, int b, int c, int handle) __asm__("FUN_0808028c");
int *dvdGetErrno() __asm__("FUN_0804acc0");

struct CDvdDriveController {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void onDriveError(const int &err);
    char m_pad[128];
    char m_device[4];
    char m_buf[60];
    int m_handle;
    void insertDisc() __asm__("FUN_083ce194");
    void loadDisc() __asm__("FUN_083ce23c");
    void ejectDisc() __asm__("FUN_083ce2e4");
    void closeDoor() __asm__("FUN_083ce448");
};

void CDvdDriveController::insertDisc()
{
    CHBTrace trace(&g_dvdDriveTrace);
    trace.info(g_msgDvdInsert);
    if (!dvdDevCtl(m_device, 1280, 0, 0, 0, m_handle)) {
        int err = *dvdGetErrno();
        trace.error(g_errDvdInsert, err);
        if (err == 13)
            onDriveError(8);
    }
}

void CDvdDriveController::loadDisc()
{
    CHBTrace trace(&g_dvdDriveTrace);
    trace.info(g_msgDvdLoad);
    if (!dvdDevCtl(m_device, 1281, 0, 0, 0, m_handle)) {
        int err = *dvdGetErrno();
        trace.error(g_errDvdLoad, err);
        if (err == 13)
            onDriveError(8);
    }
}

void CDvdDriveController::ejectDisc()
{
    CHBTrace trace(&g_dvdDriveTrace);
    trace.info(g_msgDvdEject);
    if (!dvdDevCtl(m_device, 1282, 0, 0, 0, m_handle)) {
        int err = *dvdGetErrno();
        trace.error(g_errDvdEject, err);
        if (err == 13)
            onDriveError(8);
    }
}

void CDvdDriveController::closeDoor()
{
    CHBTrace trace(&g_dvdDriveTrace);
    trace.info(g_msgDvdCloseDoor);
    if (!dvdDevCtl(m_device, 1285, 0, 0, 0, m_handle)) {
        int err = *dvdGetErrno();
        trace.error(g_errDvdCloseDoor, err);
        if (err == 13)
            onDriveError(8);
    }
}
