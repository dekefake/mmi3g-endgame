/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/gcf */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 _ZN7CHBListIiEC1Ev=0x08099b5c _ZN7CHBListIiED1Ev=0x080728e0 _ZN7CHBListI9CHBStringEC1Ev=0x080642b0 _ZN7CHBListI9CHBStringED1Ev=0x0804d4b0 _ZN17CSGBluetoothErrorC1Ev=0x0848164c _ZN17CSGBluetoothErrorD1Ev=0x08481674 _ZN22CSGBluetoothEnableListC1Ev=0x08482a00 _ZN22CSGBluetoothEnableListD1Ev=0x084828e0 _ZN18CSGBluetoothReasonC1Ev=0x08481be4 _ZN18CSGBluetoothReasonD1Ev=0x08481c0c _ZN36CSGBluetoothBssGapPairingErrorReasonC1Ev=0x08481d18 _ZN36CSGBluetoothBssGapPairingErrorReasonD1Ev=0x08481d40 */
#pragma interface

#include "CHBTrace.h"
#include "CGcfMessage.h"

template <> CHBList<int>::CHBList();
template <> CHBList<int>::~CHBList();

class CSGBluetoothError : public CGcfEnum {
public:
    CSGBluetoothError();
    virtual ~CSGBluetoothError();
    int value() const __asm__("FUN_08481694");

private:
    int m_4[2];
};

class CSGBluetoothEnableList : public CGcfStringList {
public:
    CSGBluetoothEnableList();
    virtual ~CSGBluetoothEnableList();
    const CHBList<int> &value() const __asm__("FUN_08482d4c");

private:
    int m_4[10];
};

class CSGBluetoothReason : public CGcfEnum {
public:
    CSGBluetoothReason();
    virtual ~CSGBluetoothReason();
    int value() const __asm__("FUN_08481c2c");

private:
    int m_4[2];
};

class CSGBluetoothBssGapPairingErrorReason : public CGcfEnum {
public:
    CSGBluetoothBssGapPairingErrorReason();
    virtual ~CSGBluetoothBssGapPairingErrorReason();
    int value() const __asm__("FUN_08481d60");

private:
    int m_4[2];
};

class CSGBluetoothApi {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void Resp_BSS_GAP_ConnectionHistoryGet(const CHBList<CHBString> &addressList, const CHBList<CHBString> &serviceList, const int &error, int status, int cookie);
    virtual void Resp_BSS_GAP_ServiceListGet(const CHBList<CHBString> &serviceList, const CHBList<CHBString> &profileList, const CHBList<int> &versionList, const int &error, int status, int cookie);
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void Resp_BSS_GAP_SupportedServicesGet(const CHBList<int> &enableList, const CHBList<CHBString> &serviceList, const int &error, int status, int cookie);
    virtual void Resp_BSS_GAP_SendHCICommand(const CHBString &hciResult, const int &error, int status, int cookie);
    virtual void s15();
    virtual void Evnt_BssGapDeviceDisconnected(const CHBString &address, const int &reason, int status);
    virtual void Evnt_BssGapPairingError(const CHBString &address, const int &reason, int status);
    void HandleResp_BSS_GAP_ConnectionHistoryGet(CGcfMessage *message, int status, int cookie) __asm__("FUN_08481ff8");
    void HandleResp_BSS_GAP_ServiceListGet(CGcfMessage *message, int status, int cookie) __asm__("FUN_08482114");
    void HandleResp_BSS_GAP_SupportedServicesGet(CGcfMessage *message, int status, int cookie) __asm__("FUN_08482dc8");
    void HandleResp_BSS_GAP_SendHCICommand(CGcfMessage *message, int status, int cookie) __asm__("FUN_08481aac");
    void HandleEvnt_BssGapDeviceDisconnected(CGcfMessage *message) __asm__("FUN_08481c3c");
    void HandleEvnt_BssGapPairingError(CGcfMessage *message) __asm__("FUN_08481d70");
};

extern const CHBTraceInfo traceRespBSSGAPConnectionHistoryGet __asm__("d_09cdca7c");
extern const char textRespBSSGAPConnectionHistoryGet[] __asm__("s_0951f7c4");
extern const CHBTraceInfo traceRespBSSGAPServiceListGet __asm__("d_09cdca64");
extern const char textRespBSSGAPServiceListGet[] __asm__("s_0951f830");
extern const CHBTraceInfo traceRespBSSGAPSupportedServicesGet __asm__("d_09cdc9ec");
extern const char textRespBSSGAPSupportedServicesGet[] __asm__("s_0951fbb8");
extern const CHBTraceInfo traceRespBSSGAPSendHCICommand __asm__("d_09cdc9d4");
extern const char textRespBSSGAPSendHCICommand[] __asm__("s_0951f604");
extern const CHBTraceInfo traceEvntBssGapDeviceDisconnected __asm__("d_09cdc9bc");
extern const char textEvntBssGapDeviceDisconnected[] __asm__("s_0951f68c");
extern const CHBTraceInfo traceEvntBssGapPairingError __asm__("d_09cdc9b0");
extern const char textEvntBssGapPairingError[] __asm__("s_0951f6d4");
extern const char nameAddressList[] __asm__("s_0951f810");
extern const char nameServiceList[] __asm__("s_0951f820");
extern const char nameError[] __asm__("s_0951f48c");
extern const char nameProfileList[] __asm__("s_0951f878");
extern const char nameVersionList[] __asm__("s_0951f888");
extern const char nameEnableList[] __asm__("s_0951fc04");
extern const char nameHciResult[] __asm__("s_0951f64c");
extern const char nameAddress[] __asm__("s_0951f6c4");
extern const char nameReason[] __asm__("s_0951f6cc");

void CSGBluetoothApi::HandleResp_BSS_GAP_ConnectionHistoryGet(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespBSSGAPConnectionHistoryGet);
    trace.info(textRespBSSGAPConnectionHistoryGet, status);
    CHBList<CHBString> addressList;
    CHBList<CHBString> serviceList;
    CSGBluetoothError error;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getStringList(nameAddressList, &addressList);
        ok = ok && message->getStringList(nameServiceList, &serviceList);
        ok = ok && message->getEnum(nameError, &error);
        if (!ok)
            status = 1;
    }
    Resp_BSS_GAP_ConnectionHistoryGet(addressList, serviceList, error.value(), status, cookie);
}

void CSGBluetoothApi::HandleResp_BSS_GAP_ServiceListGet(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespBSSGAPServiceListGet);
    trace.info(textRespBSSGAPServiceListGet, status);
    CHBList<CHBString> serviceList;
    CHBList<CHBString> profileList;
    CHBList<int> versionList;
    CSGBluetoothError error;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getStringList(nameServiceList, &serviceList);
        ok = ok && message->getStringList(nameProfileList, &profileList);
        ok = ok && message->getIntList(nameVersionList, &versionList);
        ok = ok && message->getEnum(nameError, &error);
        if (!ok)
            status = 1;
    }
    Resp_BSS_GAP_ServiceListGet(serviceList, profileList, versionList, error.value(), status, cookie);
}

void CSGBluetoothApi::HandleResp_BSS_GAP_SupportedServicesGet(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespBSSGAPSupportedServicesGet);
    trace.info(textRespBSSGAPSupportedServicesGet, status);
    CSGBluetoothEnableList enableList;
    CHBList<CHBString> serviceList;
    CSGBluetoothError error;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getIdentList(nameEnableList, &enableList);
        ok = ok && message->getStringList(nameServiceList, &serviceList);
        ok = ok && message->getEnum(nameError, &error);
        if (!ok)
            status = 1;
    }
    Resp_BSS_GAP_SupportedServicesGet(enableList.value(), serviceList, error.value(), status, cookie);
}

void CSGBluetoothApi::HandleResp_BSS_GAP_SendHCICommand(CGcfMessage *message, int status, int cookie)
{
    CHBTrace trace(&traceRespBSSGAPSendHCICommand);
    trace.info(textRespBSSGAPSendHCICommand, status);
    CHBString hciResult;
    CSGBluetoothError error;
    if (status == 0) {
        bool ok = true;
        ok = ok && message->getString(nameHciResult, &hciResult);
        ok = ok && message->getEnum(nameError, &error);
        if (!ok)
            status = 1;
    }
    Resp_BSS_GAP_SendHCICommand(hciResult, error.value(), status, cookie);
}

void CSGBluetoothApi::HandleEvnt_BssGapDeviceDisconnected(CGcfMessage *message)
{
    CHBTrace trace(&traceEvntBssGapDeviceDisconnected);
    trace.info(textEvntBssGapDeviceDisconnected);
    int status = 0;
    CHBString address;
    CSGBluetoothReason reason;
    bool ok = true;
    ok = ok && message->getString(nameAddress, &address);
    ok = ok && message->getEnum(nameReason, &reason);
    if (!ok)
        status = 1;
    Evnt_BssGapDeviceDisconnected(address, reason.value(), status);
}

void CSGBluetoothApi::HandleEvnt_BssGapPairingError(CGcfMessage *message)
{
    CHBTrace trace(&traceEvntBssGapPairingError);
    trace.info(textEvntBssGapPairingError);
    int status = 0;
    CHBString address;
    CSGBluetoothBssGapPairingErrorReason reason;
    bool ok = true;
    ok = ok && message->getString(nameAddress, &address);
    ok = ok && message->getEnum(nameReason, &reason);
    if (!ok)
        status = 1;
    Evnt_BssGapPairingError(address, reason.value(), status);
}
