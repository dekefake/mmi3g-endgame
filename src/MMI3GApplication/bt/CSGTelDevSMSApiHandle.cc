/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/gcf */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN7CHBListIiEC1Ev=0x08099b5c _ZN7CHBListIiED1Ev=0x080728e0 _ZN27CSGTelDevSMSStorageTypeListC1Ev=0x084a2c54 _ZN27CSGTelDevSMSStorageTypeListD1Ev=0x084a2c18 _ZN18CSGTelDevSMSResultC1Ev=0x084a19f8 _ZN18CSGTelDevSMSResultD1Ev=0x084a1a20 _ZN26CSGTelDevSMSAccessTypeListC1Ev=0x084a3038 _ZN26CSGTelDevSMSAccessTypeListD1Ev=0x084a30b8 _ZN31CSGTelDevSMSStorageTypeInfoListC1Ev=0x084a3230 _ZN31CSGTelDevSMSStorageTypeInfoListD1Ev=0x084a32b0 _ZN24CSGTelDevSMSStatusChangeC1Ev=0x084a1cc4 _ZN24CSGTelDevSMSStatusChangeD1Ev=0x084a1ca4 _ZN17CSGTelDevSMSStateC1Ev=0x084a20b0 _ZN17CSGTelDevSMSStateD1Ev=0x084a20d8 _ZN23CSGTelDevSMSStorageTypeC1Ev=0x084a22f8 _ZN23CSGTelDevSMSStorageTypeD1Ev=0x084a1c84 */
#pragma interface

#include "CHBTrace.h"
#include "CGcfMessage.h"

template <> CHBList<int>::CHBList();
template <> CHBList<int>::~CHBList();

class CSGTelDevSMSStorageTypeList : public CGcfStringList {
public:
    CSGTelDevSMSStorageTypeList();
    virtual ~CSGTelDevSMSStorageTypeList();
    const CHBList<int> &value() const __asm__("FUN_084a3a10");

private:
    int m_4[10];
};

class CSGTelDevSMSResult : public CGcfEnum {
public:
    CSGTelDevSMSResult();
    virtual ~CSGTelDevSMSResult();
    int value() const __asm__("FUN_084a1a40");

private:
    int m_4[2];
};

class CSGTelDevSMSAccessTypeList : public CGcfStringList {
public:
    CSGTelDevSMSAccessTypeList();
    virtual ~CSGTelDevSMSAccessTypeList();
    const CHBList<int> &value() const __asm__("FUN_084a3f5c");

private:
    int m_4[10];
};

class CSGTelDevSMSStorageTypeInfoList : public CGcfStringList {
public:
    CSGTelDevSMSStorageTypeInfoList();
    virtual ~CSGTelDevSMSStorageTypeInfoList();
    const CHBList<int> &value() const __asm__("FUN_084a4398");

private:
    int m_4[10];
};

class CSGTelDevSMSStatusChange : public CGcfEnum {
public:
    CSGTelDevSMSStatusChange();
    virtual ~CSGTelDevSMSStatusChange();
    int value() const __asm__("FUN_084a1cec");

private:
    int m_4[2];
};

class CSGTelDevSMSState : public CGcfEnum {
public:
    CSGTelDevSMSState();
    virtual ~CSGTelDevSMSState();
    int value() const __asm__("FUN_084a20f8");

private:
    int m_4[2];
};

class CSGTelDevSMSStorageType : public CGcfEnum {
public:
    CSGTelDevSMSStorageType();
    virtual ~CSGTelDevSMSStorageType();
    int value() const __asm__("FUN_084a2320");

private:
    int m_4[2];
};

class CSGTelDevSMSApi {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void Resp_GetAvailableStorages(const CHBList<int> &storageType, const CHBList<int> &deviceId, const int &result, int status, int cookie);
    virtual void Resp_GetSupportedStorages(const CHBList<int> &storageType, const CHBList<int> &deviceId, const int &result, int status, int cookie);
    virtual void Resp_GetStorageProperties(const int &result, const CHBList<int> &accessType, const CHBList<int> &totalSize, const CHBList<int> &usedSize, int status, int cookie);
    virtual void Resp_Switch(const CHBList<int> &deviceId, const int &result, int status, int cookie);
    virtual void Resp_Download(const CHBList<int> &storageTypeInfo, const int &result, int status, int cookie);
    virtual void Resp_Send(const int &msgReference, const int &result, int status, int cookie);
    virtual void s12();
    virtual void Resp_Read(const int &statusChange, const int &objectId, const int &result, int status, int cookie);
    virtual void s14();
    virtual void s15();
    virtual void Resp_WriteSCA(const int &result, int status, int cookie);
    virtual void Resp_GetMemState(const int &state, const int &result, int status, int cookie);
    virtual void s18();
    virtual void Evnt_SmsReceived(const int &index, const int &storageType, int status);
    void HandleResp_GetAvailableStorages(CGcfMessage *message, int status, int cookie) __asm__("FUN_084a3bd0");
    void HandleResp_GetSupportedStorages(CGcfMessage *message, int status, int cookie) __asm__("FUN_084a3a8c");
    void HandleResp_GetStorageProperties(CGcfMessage *message, int status, int cookie) __asm__("FUN_084a3fd8");
    void HandleResp_Switch(CGcfMessage *message, int status, int cookie) __asm__("FUN_084a2c90");
    void HandleResp_Download(CGcfMessage *message, int status, int cookie) __asm__("FUN_084a4414");
    void HandleResp_Send(CGcfMessage *message, int status, int cookie) __asm__("FUN_084a1afc");
    void HandleResp_Read(CGcfMessage *message, int status, int cookie) __asm__("FUN_084a1cfc");
    void HandleResp_WriteSCA(CGcfMessage *message, int status, int cookie) __asm__("FUN_084a2004");
    void HandleResp_GetMemState(CGcfMessage *message, int status, int cookie) __asm__("FUN_084a2108");
    void HandleEvnt_SmsReceived(CGcfMessage *message) __asm__("FUN_084a2330");
};

extern const CHBTraceInfo traceRespGetAvailableStorages __asm__("d_09cddc44");
extern const char textRespGetAvailableStorages[] __asm__("s_0952d3e0");
extern const CHBTraceInfo traceRespGetSupportedStorages __asm__("d_09cddc2c");
extern const char textRespGetSupportedStorages[] __asm__("s_0952d39c");
extern const CHBTraceInfo traceRespGetStorageProperties __asm__("d_09cddc14");
extern const char textRespGetStorageProperties[] __asm__("s_0952d424");
extern const CHBTraceInfo traceRespSwitch __asm__("d_09cddbfc");
extern const char textRespSwitch[] __asm__("s_0952d2cc");
extern const CHBTraceInfo traceRespDownload __asm__("d_09cddbe4");
extern const char textRespDownload[] __asm__("s_0952d48c");
extern const CHBTraceInfo traceRespSend __asm__("d_09cddbcc");
extern const char textRespSend[] __asm__("s_0952ce08");
extern const CHBTraceInfo traceRespRead __asm__("d_09cddb9c");
extern const char textRespRead[] __asm__("s_0952ce84");
extern const CHBTraceInfo traceRespWriteSCA __asm__("d_09cddb54");
extern const char textRespWriteSCA[] __asm__("s_0952cf5c");
extern const CHBTraceInfo traceRespGetMemState __asm__("d_09cddb3c");
extern const char textRespGetMemState[] __asm__("s_0952cf94");
extern const CHBTraceInfo traceEvntSmsReceived __asm__("d_09cddb24");
extern const char textEvntSmsReceived[] __asm__("s_0952d01c");
extern const char nameStorageType[] __asm__("s_0952d050");
extern const char nameDeviceId[] __asm__("s_0952d304");
extern const char nameResult[] __asm__("s_0952ce00");
extern const char nameAccessType[] __asm__("s_0952d468");
extern const char nameTotalSize[] __asm__("s_0952d474");
extern const char nameUsedSize[] __asm__("s_0952d480");
extern const char nameStorageTypeInfo[] __asm__("s_0952d4c4");
extern const char nameMsgReference[] __asm__("s_0952ce3c");
extern const char nameStatusChange[] __asm__("s_0952ceb8");
extern const char nameObjectId[] __asm__("s_0952cec8");
extern const char nameState[] __asm__("s_0952cfd0");
extern const char nameIndex[] __asm__("s_0952d048");

void CSGTelDevSMSApi::HandleResp_GetAvailableStorages(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespGetAvailableStorages);
    trace.info(textRespGetAvailableStorages, status);
    CSGTelDevSMSStorageTypeList storageType;
    CHBList<int> deviceId;
    CSGTelDevSMSResult result;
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

void CSGTelDevSMSApi::HandleResp_GetSupportedStorages(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespGetSupportedStorages);
    trace.info(textRespGetSupportedStorages, status);
    CSGTelDevSMSStorageTypeList storageType;
    CHBList<int> deviceId;
    CSGTelDevSMSResult result;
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

void CSGTelDevSMSApi::HandleResp_GetStorageProperties(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespGetStorageProperties);
    trace.info(textRespGetStorageProperties, status);
    CSGTelDevSMSResult result;
    CSGTelDevSMSAccessTypeList accessType;
    CHBList<int> totalSize;
    CHBList<int> usedSize;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        ok = ok && message->getIdentList(nameAccessType, &accessType);
        ok = ok && message->getIntList(nameTotalSize, &totalSize);
        ok = ok && message->getIntList(nameUsedSize, &usedSize);
        if (!ok)
            status = 1;
    }
    Resp_GetStorageProperties(result.value(), accessType.value(), totalSize, usedSize, status, cookie);
}

void CSGTelDevSMSApi::HandleResp_Switch(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespSwitch);
    trace.info(textRespSwitch, status);
    CHBList<int> deviceId;
    CSGTelDevSMSResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getIntList(nameDeviceId, &deviceId);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_Switch(deviceId, result.value(), status, cookie);
}

void CSGTelDevSMSApi::HandleResp_Download(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespDownload);
    trace.info(textRespDownload, status);
    CSGTelDevSMSStorageTypeInfoList storageTypeInfo;
    CSGTelDevSMSResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getIdentList(nameStorageTypeInfo, &storageTypeInfo);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_Download(storageTypeInfo.value(), result.value(), status, cookie);
}

void CSGTelDevSMSApi::HandleResp_Send(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespSend);
    trace.info(textRespSend, status);
    int msgReference = 0;
    CSGTelDevSMSResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getInt(nameMsgReference, &msgReference);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_Send(msgReference, result.value(), status, cookie);
}

void CSGTelDevSMSApi::HandleResp_Read(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespRead);
    trace.info(textRespRead, status);
    CSGTelDevSMSStatusChange statusChange;
    int objectId = 0;
    CSGTelDevSMSResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameStatusChange, &statusChange);
        ok = ok && message->getInt(nameObjectId, &objectId);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_Read(statusChange.value(), objectId, result.value(), status, cookie);
}

void CSGTelDevSMSApi::HandleResp_WriteSCA(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespWriteSCA);
    trace.info(textRespWriteSCA, status);
    CSGTelDevSMSResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_WriteSCA(result.value(), status, cookie);
}

void CSGTelDevSMSApi::HandleResp_GetMemState(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespGetMemState);
    trace.info(textRespGetMemState, status);
    CSGTelDevSMSState state;
    CSGTelDevSMSResult result;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getEnum(nameState, &state);
        ok = ok && message->getEnum(nameResult, &result);
        if (!ok)
            status = 1;
    }
    Resp_GetMemState(state.value(), result.value(), status, cookie);
}

void CSGTelDevSMSApi::HandleEvnt_SmsReceived(CGcfMessage *message)
{
    CHBTrace trace(&traceEvntSmsReceived);
    trace.info(textEvntSmsReceived);
    int status = 0;
    int index = 0;
    CSGTelDevSMSStorageType storageType;
    bool ok = true;
    ok = ok && message->getInt(nameIndex, &index);
    ok = ok && message->getEnum(nameStorageType, &storageType);
    if (!ok)
        status = 1;
    Evnt_SmsReceived(index, storageType.value(), status);
}
