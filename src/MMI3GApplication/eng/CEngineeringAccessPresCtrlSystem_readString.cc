/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 _Znwj=0x0807e738 _ZN18CMUSparePartNumberC1EP26CEngineeringReturnCallback=0x08954dd0 */
#include "CEngineeringAccessPresCtrlSystem.h"

extern const CHBTraceInfo traceRequestReadString __asm__("d_09d04b08");
extern const char sSourceFile[] __asm__("s_096e032c");
extern const char sEngKeysLoaded[] __asm__("s_096e0948");
extern const char sProdKeysLoaded[] __asm__("s_096e0958");
extern const char sNoKeysAvailable[] __asm__("s_096e096c");
extern const char sRequestReadStringKey[] __asm__("s_096e0ae4");
extern const char sProxyNotReady[] __asm__("s_096e0b24");
extern const char sBluetoothDeviceAddress[] __asm__("s_096e0b34");
extern const char sAddressByte[] __asm__("s_096e0b50");
extern const char sBluetoothByte[] __asm__("s_096e0b58");
extern const char sWlanDeviceAddress[] __asm__("s_096e0b68");
extern const char sWlanByte[] __asm__("s_096e0b7c");
extern const char sInvalidKey[] __asm__("s_096e0b8c");
extern const char sUnknownKeys[] __asm__("s_096e0b98");
extern const char sRequestReadStringDataIsNotAvailable[] __asm__("s_096e0ba4");
extern const char sRequestReadStringDataIsAvailable[] __asm__("s_096e0c14");
extern const char sRequestReadStringKeyIsInvalid[] __asm__("s_096e0c70");

enum EWakeupReason {
    WAKEUP_UNKNOWN,
    WAKEUP_LIGHT_ON,
    WAKEUP_HARDWARE,
    WAKEUP_INTERNAL
};

void wakeupReasonToString(CEngineeringAccessPresCtrlSystem *self, const EWakeupReason &reason, CHBString &name) __asm__("FUN_08943198");

static inline void byteToString(const unsigned char &byte, CHBString &text)
{
    text.format(sAddressByte, byte);
}

void CEngineeringAccessPresCtrlSystem::requestReadString(const EngKey &key)
{
    CHBTrace trace(&traceRequestReadString);
    trace.info(sRequestReadStringKey, key);
    CHBString value;
    m_status = ENG_TRANSACTION_FAILED;
    m_60 = 0;
    switch (key) {
    case 0x50000: {
        EWakeupReason reason = (EWakeupReason)mSGOnOffProxyPtr->getWakeupReason(m_60);
        if (m_60 == 2) {
            wakeupReasonToString(this, reason, value);
            m_status = ENG_OK;
        } else {
            value = sProxyNotReady;
        }
        break;
    }
    case 0x50038: {
        trace.info(sBluetoothDeviceAddress);
        const CHBList<unsigned char> &address = mSPHOnOffProxyPtr->getBluetoothAddress(m_60);
        if (m_60 == 2) {
            CHBString part;
            for (unsigned char i = 0; i < 6; i++) {
                byteToString(address[i], part);
                trace.info(sBluetoothByte, i, address[i]);
                value += part;
            }
            m_status = ENG_OK;
        } else {
            value = sProxyNotReady;
        }
        break;
    }
    case 0x50039: {
        trace.info(sWlanDeviceAddress);
        const CHBList<unsigned char> &address = mSPHOnOffProxyPtr->getWlanAddress(m_60);
        if (m_60 == 2) {
            CHBString part;
            for (unsigned char i = 0; i < 6; i++) {
                byteToString(address[i], part);
                trace.info(sWlanByte, i, address[i]);
                value += part;
            }
            m_status = ENG_OK;
        } else {
            value = sProxyNotReady;
        }
        break;
    }
    default:
        value = sInvalidKey;
        m_status = ENG_INVALID_KEY;
        break;
    case 0x50029: {
        int keys = mSGDTCPParamLoaderProxyPtr->getKeys(m_60);
        if (m_60 == 2) {
            switch (keys) {
            case 1:
                value = sEngKeysLoaded;
                break;
            case 2:
                value = sProdKeysLoaded;
                break;
            case 0:
                value = sNoKeysAvailable;
                break;
            default:
                value = sUnknownKeys;
                break;
            }
            m_status = ENG_OK;
        }
        break;
    }
    case 0x5002e:
        if (!m_returnObject) {
            m_returnObject = new CMUSparePartNumber(createReturnCallback(this, (CEngineeringReturnCallback::Method)&CEngineeringAccessPresCtrlSystem::sendString));
            if (!m_returnObject)
                hbAssertFailed(1158, sSourceFile);
        }
        m_returnObject->request();
        return;
    case 0x5002f:
        delete m_returnObject;
        m_returnObject = 0;
        m_returnObject = new CMUSparePartNumber(createReturnCallback(this, (CEngineeringReturnCallback::Method)&CEngineeringAccessPresCtrlSystem::sendString));
        if (!m_returnObject)
            hbAssertFailed(1176, sSourceFile);
        m_returnObject->request();
        return;
    }
    switch (m_status) {
    case ENG_TRANSACTION_FAILED:
        if (trace.isEnabled(64))
            trace.debug(sRequestReadStringDataIsNotAvailable, key, value.c_str());
        break;
    case ENG_OK:
        if (trace.isEnabled(64))
            trace.debug(sRequestReadStringDataIsAvailable, key, value.c_str());
        break;
    default:
        trace.info(sRequestReadStringKeyIsInvalid, key);
        break;
    }
    m_listener->responseReadString(1, key, value, m_status);
}
