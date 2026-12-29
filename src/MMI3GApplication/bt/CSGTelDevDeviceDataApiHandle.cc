/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/gcf */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 _ZN7CHBListIiEC1Ev=0x08099b5c _ZN7CHBListIiED1Ev=0x080728e0 _ZN34CSGTelDevDeviceDataStorageTypeListC1Ev=0x084beb44 _ZN34CSGTelDevDeviceDataStorageTypeListD1Ev=0x084beb08 _ZN25CSGTelDevDeviceDataResultC1Ev=0x084bdc80 _ZN25CSGTelDevDeviceDataResultD1Ev=0x084bdca8 _ZN38CSGTelDevDeviceDataStorageTypeInfoListC1Ev=0x084befa0 _ZN38CSGTelDevDeviceDataStorageTypeInfoListD1Ev=0x084bf020 _ZN38CSGTelDevDeviceDataDownloadServiceListC1Ev=0x084bec7c _ZN38CSGTelDevDeviceDataDownloadServiceListD1Ev=0x084becb8 _ZN26CSGTelDevDeviceDataServiceC1Ev=0x084be008 _ZN26CSGTelDevDeviceDataServiceD1Ev=0x084bdfe8 _ZN30CSGTelDevDeviceDataStorageTypeC1Ev=0x084be2a4 _ZN30CSGTelDevDeviceDataStorageTypeD1Ev=0x084bde70 _ZN33CSGTelDevDeviceDataUseridRequiredC1Ev=0x084be3a4 _ZN33CSGTelDevDeviceDataUseridRequiredD1Ev=0x084be3cc */
#pragma interface

#include "CHBTrace.h"
#include "CGcfMessage.h"

template <> CHBList<int>::CHBList();
template <> CHBList<int>::~CHBList();

class CSGTelDevDeviceDataStorageTypeList : public CGcfStringList {
public:
    CSGTelDevDeviceDataStorageTypeList();
    virtual ~CSGTelDevDeviceDataStorageTypeList();
    const CHBList<int> &value() const __asm__("FUN_084bf988");

private:
    int m_4[10];
};

class CSGTelDevDeviceDataResult : public CGcfEnum {
public:
    CSGTelDevDeviceDataResult();
    virtual ~CSGTelDevDeviceDataResult();
    int value() const __asm__("FUN_084bdcc8");

private:
    int m_4[2];
};

class CSGTelDevDeviceDataStorageTypeInfoList : public CGcfStringList {
public:
    CSGTelDevDeviceDataStorageTypeInfoList();
    virtual ~CSGTelDevDeviceDataStorageTypeInfoList();
    const CHBList<int> &value() const __asm__("FUN_084bfed4");

private:
    int m_4[10];
};

class CSGTelDevDeviceDataDownloadServiceList : public CGcfStringList {
public:
    CSGTelDevDeviceDataDownloadServiceList();
    virtual ~CSGTelDevDeviceDataDownloadServiceList();
    const CHBList<int> &value() const __asm__("FUN_084c0198");

private:
    int m_4[10];
};

class CSGTelDevDeviceDataService : public CGcfEnum {
public:
    CSGTelDevDeviceDataService();
    virtual ~CSGTelDevDeviceDataService();
    int value() const __asm__("FUN_084be030");

private:
    int m_4[2];
};

class CSGTelDevDeviceDataStorageType : public CGcfEnum {
public:
    CSGTelDevDeviceDataStorageType();
    virtual ~CSGTelDevDeviceDataStorageType();
    int value() const __asm__("FUN_084be2cc");

private:
    int m_4[2];
};

class CSGTelDevDeviceDataUseridRequired : public CGcfEnum {
public:
    CSGTelDevDeviceDataUseridRequired();
    virtual ~CSGTelDevDeviceDataUseridRequired();
    int value() const __asm__("FUN_084be3ec");

private:
    int m_4[2];
};

class CSGTelDevDeviceDataApi {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void Resp_GetAvailableStorages(const CHBList<int> &storageType, const CHBList<int> &deviceId, const int &result, int status, int cookie);
    virtual void Resp_GetSupportedStorages(const CHBList<int> &storageType, const CHBList<int> &deviceId, const int &result, int status, int cookie);
    virtual void Resp_Download(const CHBList<int> &storageTypeInfo, const CHBList<int> &downloadService, const int &result, int status, int cookie);
    virtual void Resp_Switch(const CHBList<int> &deviceId, const int &result, int status, int cookie);
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void Resp_Authenticate(const int &service, const int &result, int status, int cookie);
    virtual void s14();
    virtual void Evnt_DdDownloadedEntries(const int &count, int status);
    virtual void Evnt_DdSimuCallstackChanged(const int &storageType, const int &deviceId, int status);
    virtual void Evnt_DdAuthenticationRequired(const int &service, const int &useridRequired, const CHBString &realm, int status);
    void HandleResp_GetAvailableStorages(CGcfMessage *message, int status, int cookie) __asm__("FUN_084bfb48");
    void HandleResp_GetSupportedStorages(CGcfMessage *message, int status, int cookie) __asm__("FUN_084bfa04");
    void HandleResp_Download(CGcfMessage *message, int status, int cookie) __asm__("FUN_084c0214");
    void HandleResp_Switch(CGcfMessage *message, int status, int cookie) __asm__("FUN_084be954");
    void HandleResp_Authenticate(CGcfMessage *message, int status, int cookie) __asm__("FUN_084be040");
    void HandleEvnt_DdDownloadedEntries(CGcfMessage *message) __asm__("FUN_084be22c");
    void HandleEvnt_DdSimuCallstackChanged(CGcfMessage *message) __asm__("FUN_084be2dc");
    void HandleEvnt_DdAuthenticationRequired(CGcfMessage *message) __asm__("FUN_084be3fc");
};

extern const CHBTraceInfo traceRespGetAvailableStorages __asm__("d_09cde37c");
extern const char textRespGetAvailableStorages[] __asm__("s_09538f0c");
extern const CHBTraceInfo traceRespGetSupportedStorages __asm__("d_09cde364");
extern const char textRespGetSupportedStorages[] __asm__("s_09538ec0");
extern const CHBTraceInfo traceRespDownload __asm__("d_09cde34c");
extern const char textRespDownload[] __asm__("s_09538f58");
extern const CHBTraceInfo traceRespSwitch __asm__("d_09cde334");
extern const char textRespSwitch[] __asm__("s_09538d70");
extern const CHBTraceInfo traceRespAuthenticate __asm__("d_09cde2d4");
extern const char textRespAuthenticate[] __asm__("s_09538a20");
extern const CHBTraceInfo traceEvntDdDownloadedEntries __asm__("d_09cde2bc");
extern const char textEvntDdDownloadedEntries[] __asm__("s_09538ab4");
extern const CHBTraceInfo traceEvntDdSimuCallstackChanged __asm__("d_09cde2b0");
extern const char textEvntDdSimuCallstackChanged[] __asm__("s_09538af8");
extern const CHBTraceInfo traceEvntDdAuthenticationRequired __asm__("d_09cde2a4");
extern const char textEvntDdAuthenticationRequired[] __asm__("s_09538b50");
extern const char nameStorageType[] __asm__("s_09538b34");
extern const char nameDeviceId[] __asm__("s_09538b44");
extern const char nameResult[] __asm__("s_0953894c");
extern const char nameStorageTypeInfo[] __asm__("s_09538f98");
extern const char nameDownloadService[] __asm__("s_09538fac");
extern const char nameService[] __asm__("s_09538a64");
extern const char nameCount[] __asm__("s_09538af0");
extern const char nameUseridRequired[] __asm__("s_09538b90");
extern const char nameRealm[] __asm__("s_09538ba0");

void CSGTelDevDeviceDataApi::HandleResp_GetAvailableStorages(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespGetAvailableStorages);
    trace.info(textRespGetAvailableStorages, status);
    CSGTelDevDeviceDataStorageTypeList storageType;
    CHBList<int> deviceId;
    CSGTelDevDeviceDataResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getIdentList(nameStorageType, &storageType);
        ok = ok && message->getIntList(nameDeviceId, &deviceId);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_GetAvailableStorages(storageType.value(), deviceId, result.value(), status, cookie);
}

void CSGTelDevDeviceDataApi::HandleResp_GetSupportedStorages(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespGetSupportedStorages);
    trace.info(textRespGetSupportedStorages, status);
    CSGTelDevDeviceDataStorageTypeList storageType;
    CHBList<int> deviceId;
    CSGTelDevDeviceDataResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getIdentList(nameStorageType, &storageType);
        ok = ok && message->getIntList(nameDeviceId, &deviceId);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_GetSupportedStorages(storageType.value(), deviceId, result.value(), status, cookie);
}

void CSGTelDevDeviceDataApi::HandleResp_Download(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDownload);
    trace.info(textRespDownload, status);
    CSGTelDevDeviceDataStorageTypeInfoList storageTypeInfo;
    CSGTelDevDeviceDataDownloadServiceList downloadService;
    CSGTelDevDeviceDataResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getIdentList(nameStorageTypeInfo, &storageTypeInfo);
        ok = ok && message->getIdentList(nameDownloadService, &downloadService);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_Download(storageTypeInfo.value(), downloadService.value(), result.value(), status, cookie);
}

void CSGTelDevDeviceDataApi::HandleResp_Switch(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespSwitch);
    trace.info(textRespSwitch, status);
    CHBList<int> deviceId;
    CSGTelDevDeviceDataResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getIntList(nameDeviceId, &deviceId);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_Switch(deviceId, result.value(), status, cookie);
}

void CSGTelDevDeviceDataApi::HandleResp_Authenticate(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespAuthenticate);
    trace.info(textRespAuthenticate, status);
    CSGTelDevDeviceDataService service;
    CSGTelDevDeviceDataResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameService, &service);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_Authenticate(service.value(), result.value(), status, cookie);
}

void CSGTelDevDeviceDataApi::HandleEvnt_DdDownloadedEntries(CGcfMessage *message)
{
    CHBTrace trace(&traceEvntDdDownloadedEntries);
    trace.info(textEvntDdDownloadedEntries);
    int status = 0;
    int count = 0;
    bool ok = true;
    ok = ok && message->getInt(nameCount, &count);
    if (!ok)
        status = 1;
    Evnt_DdDownloadedEntries(count, status);
}

void CSGTelDevDeviceDataApi::HandleEvnt_DdSimuCallstackChanged(CGcfMessage *message)
{
    CHBTrace trace(&traceEvntDdSimuCallstackChanged);
    trace.info(textEvntDdSimuCallstackChanged);
    int status = 0;
    CSGTelDevDeviceDataStorageType storageType;
    int deviceId = 0;
    bool ok = true;
    ok = ok && message->getEnum(nameStorageType, &storageType);
    ok = ok && message->getInt(nameDeviceId, &deviceId);
    if (!ok)
        status = 1;
    Evnt_DdSimuCallstackChanged(storageType.value(), deviceId, status);
}

void CSGTelDevDeviceDataApi::HandleEvnt_DdAuthenticationRequired(CGcfMessage *message)
{
    CHBTrace trace(&traceEvntDdAuthenticationRequired);
    trace.info(textEvntDdAuthenticationRequired);
    int status = 0;
    CSGTelDevDeviceDataService service;
    CSGTelDevDeviceDataUseridRequired useridRequired;
    CHBString realm;
    bool ok = true;
    ok = ok && message->getEnum(nameService, &service);
    ok = ok && message->getEnum(nameUseridRequired, &useridRequired);
    ok = ok && message->getString(nameRealm, &realm);
    if (!ok)
        status = 1;
    Evnt_DdAuthenticationRequired(service.value(), useridRequired.value(), realm, status);
}
