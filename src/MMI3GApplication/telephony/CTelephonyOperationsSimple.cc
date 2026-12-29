/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 .LC0=0x0951d8d0 */
#include "CHBString.h"
#include "CHBTrace.h"

class CSGTelephonyProxy;
class CSmsDownloadJob;
class CSmsDownloadJobData;
class CStorageList;
class CStorageSwitch;
class CTelRoleNamesList;

class CSGTelephonyProxy {
public:
    static void availableRoleNames(CTelRoleNamesList &names) __asm__("FUN_0846f810");
};

class CStorageSwitch {
public:
    int switchStorages(const CStorageList &storages) __asm__("FUN_084d11dc");
};

class CSmsDownloadJob {
public:
    void vf14(CSmsDownloadJobData *smsDownloadJobData) __asm__("FUN_0896df18");

    int m_0[6];
    CStorageSwitch m_24;
};

class CStorageList {
public:
};

class CSmsDownloadJobData {
public:
    int m_0[2];
    CStorageList m_8;
};

void doAvailableRoleNames(const CHBString &, CTelRoleNamesList &) __asm__("FUN_08093200");
extern CHBTraceInfo traceSmsDownloadJob __asm__("d_09d05bec");

void CSGTelephonyProxy::availableRoleNames(CTelRoleNamesList &names)
{
    doAvailableRoleNames(CHBString("SGTelephony"), names);
}

void CSmsDownloadJob::vf14(CSmsDownloadJobData *smsDownloadJobData)
{
    CHBTrace trace(&traceSmsDownloadJob);
    m_24.switchStorages(smsDownloadJobData->m_8);
}
