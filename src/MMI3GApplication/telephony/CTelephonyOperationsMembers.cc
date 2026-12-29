/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11StorageListC1Ev=0x084be93c _ZN11StorageListD1Ev=0x084bea9c _ZN7CFieldKC1Ev=0x087323d0 _ZN7CFieldKD1Ev=0x08732378 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x097015c8 */
#include "CHBTrace.h"

class CCallListIndex;
class CFieldK;
class CSmsDownloadJob;
class CSmsDownloadJobData;
class CStringList;
class CTelephonyCallListsImpl;
class CTelephonyDevicePhoneClientBaseImpl;
class CValue3;
class StorageList;

class CValue3 {
public:
    CValue3 &operator=(const CValue3 &value) __asm__("FUN_084d1268");
};

class CStringList {
public:
    CStringList &operator=(const CStringList &other) __asm__("FUN_0832d5f8");
};

class CSmsDownloadJob {
public:
    void vf18(CSmsDownloadJobData *smsDownloadJobData) __asm__("FUN_0896df60");

    int m_0[10];
    CValue3 m_40;
    int m_44[3];
    CStringList m_56;
    int m_60[3];
    CStringList m_72;
};

class CSmsDownloadJobData {
public:
    int m_0[2];
    const CValue3 *m_8;
    const CStringList *m_12;
    const CStringList *m_16;
};

class StorageList {
public:
    StorageList();
    ~StorageList();

    int m_0[4];
};

class CTelephonyCallListsImpl {
public:
    void process(CCallListIndex &queue) __asm__("FUN_0898b7a8");
    void updateCallLists(const CCallListIndex &lists, int reload, const StorageList &reloadStorages) __asm__("FUN_0898b2c0");
};

class CFieldK {
public:
    CFieldK();
    ~CFieldK();

    int m_0[6];
};

class CTelephonyDevicePhoneClientBaseImpl {
public:
    void vf64(int value) __asm__("FUN_08991fdc");
    int convertError(const int &error) __asm__("FUN_0898fc60");
    void responsePendingNetworkSearch(const CFieldK &providers, const int &result) __asm__("FUN_08991f00");
};

extern CHBTraceInfo traceSmsDownloadJob __asm__("d_09d05be0");
extern CHBTraceInfo traceTelephonyDevicePhoneClientBaseImpl __asm__("d_09d06d44");

void CSmsDownloadJob::vf18(CSmsDownloadJobData *smsDownloadJobData)
{
    CHBTrace trace(&traceSmsDownloadJob);
    m_40 = *smsDownloadJobData->m_8;
    m_56 = *smsDownloadJobData->m_12;
    m_72 = *smsDownloadJobData->m_16;
}

void CTelephonyCallListsImpl::process(CCallListIndex &queue)
{
    StorageList storageList;
    updateCallLists(queue, 0, storageList);
}

void CTelephonyDevicePhoneClientBaseImpl::vf64(int value)
{
    int value2 = value;
    CHBTrace trace(&traceTelephonyDevicePhoneClientBaseImpl);
    trace.info("=====> Send response for request id SPHTelephony::UPD_ID_requestNetworkSearch");
    CFieldK fieldK;
    responsePendingNetworkSearch(fieldK, convertError(value2));
}
