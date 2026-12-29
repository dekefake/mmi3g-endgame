/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CProfileManagerPresCtrl {
public:
    void finalizeDownloadToProfileResult(const int &, const int &) __asm__("FUN_0889163c");
    void finalizeDeleteProfilesResult(const int &) __asm__("FUN_08892750");
    void finalizeMoveHomeProfile(const int &) __asm__("FUN_08893924");
    void deleteNextDownloadDevicePid() __asm__("FUN_08895ee8");
    void createProfile() __asm__("FUN_08891e28");
    void finishProfileNameSet() __asm__("FUN_088927cc");
    void deleteValue(const int &result) __asm__("FUN_08895fb0");
};

extern const CHBTraceInfo traceResponseDeviceDelete __asm__("d_09cffc58");
extern const char sObjectAccessDeviceDeleteResult[] __asm__("s_0968b3d8");

void finalizeMoveHomeProfile(CProfileManagerPresCtrl *profileManagerPresCtrl) __asm__("FUN_088939a0");

void CProfileManagerPresCtrl::createProfile()
{
    int value = 0;
    int value2 = -1;
    finalizeDownloadToProfileResult(value, value2);
}

void CProfileManagerPresCtrl::finishProfileNameSet()
{
    int value = 0;
    finalizeDeleteProfilesResult(value);
}

void finalizeMoveHomeProfile(CProfileManagerPresCtrl *profileManagerPresCtrl)
{
    int value = 0;
    profileManagerPresCtrl->finalizeMoveHomeProfile(value);
}

void CProfileManagerPresCtrl::deleteValue(const int &result)
{
    CHBTrace trace(&traceResponseDeviceDelete);
    trace.info(sObjectAccessDeviceDeleteResult, result);
    deleteNextDownloadDevicePid();
}
