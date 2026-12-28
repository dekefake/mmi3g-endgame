/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CStarterHandler.h"

extern const CHBTraceInfo tiStartPackage __asm__("d_09d01e44");
extern const CHBTraceInfo tiCheckPackageStates __asm__("d_09d01e20");
extern const char sStarterFile[] __asm__("s_096aa0b0");
extern const char sStartingPackage[] __asm__("s_096aa0c4");
extern const char sStarted[] __asm__("s_096aa1e0");
extern const char sShutdown[] __asm__("s_096aa1e8");
extern const char sPackageStateChanged[] __asm__("s_096aa1f4");
extern const char sNoListener[] __asm__("s_096aa22c");

void CStarterHandler::startPackage(int package)
{
    CHBTrace t(&tiStartPackage);
    SPackageInfo info;
    info.package = package;
    if (channel.devctl(0xc3100507, &info, sizeof info, 0, 3000) == 0)
        hbAssertFailed(147, sStarterFile);
    if (info.state != 2) {
        SStarterMsg m = { 2, package };
        t.info(sStartingPackage, package);
        channel.send(&m, 8, -1);
    }
}

void CStarterHandler::checkPackageStates()
{
    CHBTrace trace(&tiCheckPackageStates);
    int state = 0;
    for (int i = 0; i < m_packageCount; i++) {
        SPackageInfo data;
        SPackageInfo *info = &data;
        info->package = i;
        if (!channel.devctl(0xc3100507, info, sizeof(data), 0, 3000))
            hbAssertFailed(204, sStarterFile);
        int index = listeners.find(i);
        if (index >= 0) {
            unsigned count = (*listeners.valueAt(index))->count;
            for (unsigned j = 0; j < count; j++) {
                CPackageListener *listener = *(*listeners.valueAt(index))->at(j);
                if (listener) {
                    state = listener->packageState(i);
                    if (((info->state == 2) & (state != 1)) != 0 || ((info->state != 2) & (state == 1)) != 0) {
                        trace.info(sPackageStateChanged, info->name, info->state == 2 ? sStarted : sShutdown);
                        listener->packageStateChanged(i, info->state == 2);
                    }
                } else {
                    trace.error(sNoListener);
                }
            }
        }
    }
}
