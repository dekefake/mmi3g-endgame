/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CPhonebookStorageList;

class CStorageIds {
public:
    CStorageIds &operator=(CStorageIds &) __asm__("FUN_084cd800");
};

class CPhonebookDeviceClient {
public:
    void setStorages(CPhonebookStorageList &phonebookStorageList) __asm__("FUN_089a110c");

    int m_pad[8];
    CStorageIds m_storageIds;
};

class CPhonebookStorageList : public CStorageIds {
public:
};

extern const CHBTraceInfo traceSetDownloadStorages __asm__("d_09d07914");

void CPhonebookDeviceClient::setStorages(CPhonebookStorageList &phonebookStorageList)
{
    CHBTrace trace(&traceSetDownloadStorages);
    m_storageIds = phonebookStorageList;
}
