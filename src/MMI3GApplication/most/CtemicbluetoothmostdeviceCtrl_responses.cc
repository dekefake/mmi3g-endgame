/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN17CBluetoothAddressC1ERK12CMostPayload=0x089d6348 _ZN17CBluetoothAddressD1Ev=0x089d6044 _ZN25CBluetoothServiceInstanceC1Ev=0x089cd4a0 _ZN25CBluetoothServiceInstanceD1Ev=0x089cd4b8 */
#include "CtemicbluetoothmostdeviceCtrl.h"

extern const char respDeviceDisconnect[] __asm__("s_0971fe20");
extern const char emptyName[] __asm__("d_0971ebbc");
extern const char respOpen[] __asm__("s_09720de8");
extern const char respOpenBusy[] __asm__("s_09720e34");
extern const char respOpenError[] __asm__("s_09720e74");
extern const char respServiceConnect[] __asm__("s_097212e8");
extern const char defaultConnectFailed[] __asm__("s_0972133c");
extern const char connectServiceResult[] __asm__("s_09721438");
extern const char serviceHfpgw[] __asm__("s_0971e3f8");
extern const char serviceSpp[] __asm__("d_0971e350");
extern const char addingPhone[] __asm__("s_09721390");
extern const char cradleConnectFailed[] __asm__("s_097213e4");
extern const char respServiceDisconnect[] __asm__("s_09721148");
extern const char respKickDefault[] __asm__("s_097211a0");
extern const char respDisconnectService[] __asm__("s_0972129c");
extern const char respDisconnectPhone[] __asm__("s_097211ec");
extern const char removingPhone[] __asm__("s_09721240");
extern const char respServiceReject[] __asm__("s_0972149c");
extern const char noEventInfo[] __asm__("s_09721640");
extern const char pendingNotFound[] __asm__("s_097214f0");
extern const char pendingFound[] __asm__("s_09721540");
extern const char functionFailed[] __asm__("s_097215a8");
extern const char unhandledFunction[] __asm__("s_097215f0");

int CtemicbluetoothmostdeviceCtrl::RespDeviceDisconnect(int result, CHBDeviceInfoData *info)
{
    CHBTrace trace(&bluetoothTrace);
    trace.info(respDeviceDisconnect, result, info);
    const CMostMessage *msg = messageOf(info);
    if (msg) {
        switch (msg->m_functionId) {
        case 0x224:
            if (result == 0) {
                m_fblock->setPasskey.setPending(0);
                m_fblock->setPasskey.send();
            } else {
                m_fblock->setPasskey.setOpType(32);
                m_fblock->setPasskey.setData(31);
                m_fblock->setPasskey.send();
            }
            break;
        case 0x442:
            if (result == 0) {
                m_fblock->disconnectDevice.setPending(0);
                m_fblock->disconnectDevice.send();
            } else {
                m_fblock->disconnectDevice.setOpType(32);
                m_fblock->disconnectDevice.setData(31);
                m_fblock->disconnectDevice.send();
            }
            break;
        }
    }
    return 0;
}

int CtemicbluetoothmostdeviceCtrl::RespOpen(int result, CHBDeviceInfoData *info)
{
    CHBTrace trace(&bluetoothTrace);
    trace.info(respOpen, result, info);
    if (result == 0) {
        initProperties();
    } else if (result == 4) {
        trace.info(respOpenBusy);
        m_fblock->setBluetoothEnable.setOpType(32);
        m_fblock->setBluetoothEnable.setData(30);
        m_fblock->setBluetoothEnable.send();
    } else {
        trace.info(respOpenError);
        m_fblock->setBluetoothEnable.setOpType(32);
        m_fblock->setBluetoothEnable.setData(31);
        m_fblock->setBluetoothEnable.send();
    }
    return 0;
}

int CtemicbluetoothmostdeviceCtrl::RespServiceDisconnect(int result, CHBDeviceInfoData *info)
{
    CHBTrace trace(&bluetoothTrace);
    trace.info(respServiceDisconnect, result, info);
    const CMostMessage *msg = messageOf(info);
    if (msg) {
        switch (msg->m_functionId) {
        case 0xc0a: {
            CBluetoothKickDefaultDeviceProperty &property = m_fblock->kickDefaultDevice;
            unsigned short instance = property.instance();
            trace.info(respKickDefault);
            if (result == 0) {
                setInstanceState(instance, 0);
                sendConnections();
            }
            int index = findPending(m_disconnecting, instance);
            if (index >= 0)
                m_disconnecting.remove(index, index);
            if (result == 0) {
                property.setPending(result);
            } else {
                property.setOpType(32);
                property.setData(31);
            }
            property.setReceiver(msg->m_sender);
            property.send();
            break;
        }
        case 0xc13: {
            CBluetoothDisconnectPhoneConnectorProperty &property = m_fblock->disconnectPhoneConnector;
            unsigned short oldInstance = property.oldInstance();
            unsigned short newInstance = property.newInstance();
            trace.info(respDisconnectPhone);
            if (result == 0) {
                trace.info(removingPhone);
                setInstanceState(oldInstance, 0);
                setInstanceState(newInstance, 0);
                sendConnections();
            }
            int index = findPending(m_disconnecting, oldInstance);
            if (index >= 0)
                m_disconnecting.remove(index, index);
            if (result == 0) {
                property.setPending(result);
            } else {
                property.setOpType(32);
                property.setData(31);
            }
            property.setReceiver(msg->m_sender);
            property.send();
            break;
        }
        case 0x434: {
            CBluetoothDisconnectServiceProperty &property = m_fblock->disconnectService;
            unsigned short instance = (property.profile() << 8) + property.instance();
            trace.info(respDisconnectService);
            if (result == 0) {
                setInstanceState(instance, 0);
                sendConnections();
            }
            int index = findPending(m_disconnecting, instance);
            if (index >= 0)
                m_disconnecting.remove(index, index);
            if (result == 0) {
                property.setPending(result);
            } else {
                property.setOpType(32);
                property.setData(31);
            }
            property.setReceiver(msg->m_sender);
            property.send();
            break;
        }
        }
    }
    return 0;
}

int CtemicbluetoothmostdeviceCtrl::RespServiceConnect(int result, CHBDeviceInfoData *info)
{
    CHBTrace trace(&bluetoothTrace);
    trace.info(respServiceConnect, result, info);
    const CMostMessage *msg = messageOf(info);
    if (msg) {
        int index;
        switch (msg->m_functionId) {
        case 0xc09: {
            index = findPending(m_connecting, 0x5001);
            if (result == 0) {
                CHBString service(serviceHfpgw);
                const CBluetoothPending &pending = m_connecting[index];
                setInstanceService(0x5001, pending.m_address, service, 1);
                sendConnections();
                CBluetoothFblock *fblock = m_fblock;
                fblock->setDefaultDevice.setPending(result);
            } else {
                trace.info(defaultConnectFailed);
                m_fblock->setDefaultDevice.setOpType(32);
            }
            if (index >= 0)
                m_connecting.remove(index, index);
            m_fblock->setDefaultDevice.setReceiver(msg->m_sender);
            m_fblock->setDefaultDevice.send();
            break;
        }
        case 0x445: {
            CBluetoothServiceResponseProperty &property = m_fblock->serviceResponse;
            index = findPending(m_connecting, property.instance());
            CBluetoothServiceInstance instance;
            CHBString address = m_connecting[index].m_address.toString();
            findServiceInstance(address, instance);
            if (result == 0) {
                const CBluetoothPending &pending = m_connecting[index];
                setInstanceService(property.instance(), pending.m_address, instance.m_service, 1);
                sendConnections();
                property.setPending(result);
            } else {
                trace.info(defaultConnectFailed);
                property.setOpType(32);
            }
            m_serviceInstances.remove(instance);
            if (index >= 0)
                m_connecting.remove(index, index);
            property.setAddress(property.address());
            property.setAccepted(property.accepted());
            property.send();
            break;
        }
        case 0xc12: {
            index = findPending(m_connecting, 0x5002);
            if (result == 0) {
                CHBString service(serviceSpp);
                CHBString none(emptyName);
                trace.info(addingPhone);
                const CBluetoothPending &pending = m_connecting[index];
                setInstanceService(0x5002, pending.m_address, service, 1);
                const CBluetoothPending &phonePending = m_connecting[index];
                setInstanceService(0x5101, phonePending.m_address, none, 1);
                sendConnections();
                CBluetoothFblock *fblock = m_fblock;
                fblock->setDefaultDevice.setPending(result);
            } else {
                trace.info(cradleConnectFailed);
                m_fblock->connectPhoneConnector.setOpType(32);
            }
            if (index >= 0)
                m_connecting.remove(index, index);
            m_fblock->connectPhoneConnector.setReceiver(msg->m_sender);
            m_fblock->connectPhoneConnector.send();
            break;
        }
        case 0x433: {
            CBluetoothConnectServiceProperty &property = m_fblock->connectService;
            unsigned short key = (property.profile() << 8) + property.instance();
            index = findPending(m_connecting, key);
            CBluetoothServiceInstance instance;
            trace.info(connectServiceResult, m_connecting[index].m_address.toString().c_str(), m_connecting[index].m_service.c_str(), result);
            if (result == 0) {
                const CBluetoothAddress &address = m_connecting[index].m_address;
                const CHBString &service = m_connecting[index].m_service;
                setInstanceService(key, address, service, 1);
                sendConnections();
                property.setPending(result);
            } else {
                const CBluetoothAddress &address = m_connecting[index].m_address;
                const CHBString &service = m_connecting[index].m_service;
                setInstanceService(key, address, service, 0);
                sendConnections();
                trace.info(defaultConnectFailed);
                property.setOpType((unsigned char)result);
            }
            m_serviceInstances.remove(instance);
            if (index >= 0)
                m_connecting.remove(index, index);
            property.send();
            break;
        }
        }
    }
    updateState();
    return 0;
}

int CtemicbluetoothmostdeviceCtrl::RespServiceReject(int result, CHBDeviceInfoData *info)
{
    CHBTrace trace(&bluetoothTrace);
    trace.info(respServiceReject, result, info);
    const CMostMessage *msg = messageOf(info);
    if (msg) {
        if (msg->m_functionId == 0x445) {
            CBluetoothServiceResponseProperty &property = m_fblock->serviceResponse;
            if (result == 0) {
                CBluetoothAddress address(property.address());
                CBluetoothServiceInstance instance;
                CHBString text = address.toString();
                findServiceInstance(text, instance);
                int empty = instance.m_address.length() == 0;
                if (empty) {
                    trace.info(pendingNotFound);
                    m_fblock->serviceListGet.setOpType(32);
                    m_fblock->serviceListGet.setData(31);
                    m_fblock->serviceListGet.send();
                } else {
                    trace.info(pendingFound, instance.m_address.c_str(), instance.m_service.c_str());
                    m_serviceInstances.remove(instance);
                    property.setPending(result);
                    property.setAddress(property.address());
                    property.setAccepted(property.accepted());
                    property.send();
                }
            } else {
                trace.info(functionFailed);
                m_fblock->serviceListGet.setOpType(32);
                m_fblock->serviceListGet.setData(31);
                m_fblock->serviceListGet.send();
            }
        } else {
            trace.warning(unhandledFunction, msg->m_functionId);
        }
    } else {
        trace.warning(noEventInfo);
    }
    return 0;
}
