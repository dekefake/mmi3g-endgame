/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSGBluetoothDeviceResponsenwEj=0x0807e738 _ZN26CSGBluetoothDeviceResponseC1ERK10CHBProcessij=0x0848b598 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSGBluetoothDeviceResponsePayload {
    int m_result;
    int m_state;
    CBTConnectionHistory m_connectionHistory;
    CBTProfileIdList m_profiles;
    CFunctionList m_services;
    CBTDevice m_device;
    int m_disconnectReason;
    CBTSDPRecordList m_supportedServices;
    CHBString m_hciResult;
    int m_pairingError;
};

class CSGBluetoothDeviceResponse : public CHBStubMessage {
public:
    CSGBluetoothDeviceResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGBluetoothDeviceResponsePayload &payload() { return m_payload; }

private:
    CSGBluetoothDeviceResponsePayload m_payload;
};

class CSGBluetoothDeviceStub : public CHBStubBase {
public:
    CSGBluetoothDeviceStub();
    void responseGetConnectionHistory(const int &state, const CBTConnectionHistory &connectionHistory) __asm__("FUN_0848a1a8");
    void responseStoreDatabase(const int &state) __asm__("FUN_08489cd8");
    void responseDeleteDatabase(const int &state) __asm__("FUN_08489c44");
    void responseGetServiceList(const int &state, const CBTProfileIdList &profiles, const CFunctionList &services) __asm__("FUN_08489d6c");
    void informationHciFatalError() __asm__("FUN_08489bbc");
    void informationDeviceDisconnected(const CBTDevice &device, const int &disconnectReason) __asm__("FUN_08489b0c");
    void responseEnableBluetooth(const int &result) __asm__("FUN_08489ec0");
    void responseDisableBluetooth(const int &result) __asm__("FUN_08489e2c");
    void responseRemoveConnectionHistoryEntry(const int &result) __asm__("FUN_08489a78");
    void responseSetEnabledServices(const int &result) __asm__("FUN_084899e4");
    void responseGetSupportedServices(const CBTSDPRecordList &supportedServices, const int &result) __asm__("FUN_0848a028");
    void responseSendHCICommand(const CHBString &hciResult, const int &result) __asm__("FUN_08489938");
    void informationPairingError(const CBTDevice &device, const int &pairingError) __asm__("FUN_08489888");
    void informationPairingComplete(const CBTDevice &device) __asm__("FUN_084897e8");
};

void CSGBluetoothDeviceStub::responseGetConnectionHistory(const int &state, const CBTConnectionHistory &connectionHistory)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGBluetoothDeviceResponse *message = new CSGBluetoothDeviceResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_state = state;
        message->payload().m_connectionHistory = connectionHistory;
        sendResponse(client, message);
    }
}

void CSGBluetoothDeviceStub::responseStoreDatabase(const int &state)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGBluetoothDeviceResponse *message = new CSGBluetoothDeviceResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_state = state;
        sendResponse(client, message);
    }
}

void CSGBluetoothDeviceStub::responseDeleteDatabase(const int &state)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGBluetoothDeviceResponse *message = new CSGBluetoothDeviceResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_state = state;
        sendResponse(client, message);
    }
}

void CSGBluetoothDeviceStub::responseGetServiceList(const int &state, const CBTProfileIdList &profiles, const CFunctionList &services)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGBluetoothDeviceResponse *message = new CSGBluetoothDeviceResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_state = state;
        message->payload().m_profiles = profiles;
        message->payload().m_services = services;
        sendResponse(client, message);
    }
}

void CSGBluetoothDeviceStub::informationHciFatalError()
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGBluetoothDeviceResponse *message = new CSGBluetoothDeviceResponse(receiver, CHBStubMessage::Response, 0x80000004);
        sendResponse(client, message);
    }
}

void CSGBluetoothDeviceStub::informationDeviceDisconnected(const CBTDevice &device, const int &disconnectReason)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGBluetoothDeviceResponse *message = new CSGBluetoothDeviceResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_device = device;
        message->payload().m_disconnectReason = disconnectReason;
        sendResponse(client, message);
    }
}

void CSGBluetoothDeviceStub::responseEnableBluetooth(const int &result)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGBluetoothDeviceResponse *message = new CSGBluetoothDeviceResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}

void CSGBluetoothDeviceStub::responseDisableBluetooth(const int &result)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGBluetoothDeviceResponse *message = new CSGBluetoothDeviceResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}

void CSGBluetoothDeviceStub::responseRemoveConnectionHistoryEntry(const int &result)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGBluetoothDeviceResponse *message = new CSGBluetoothDeviceResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}

void CSGBluetoothDeviceStub::responseSetEnabledServices(const int &result)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGBluetoothDeviceResponse *message = new CSGBluetoothDeviceResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}

void CSGBluetoothDeviceStub::responseGetSupportedServices(const CBTSDPRecordList &supportedServices, const int &result)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGBluetoothDeviceResponse *message = new CSGBluetoothDeviceResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_supportedServices = supportedServices;
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}

void CSGBluetoothDeviceStub::responseSendHCICommand(const CHBString &hciResult, const int &result)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGBluetoothDeviceResponse *message = new CSGBluetoothDeviceResponse(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_hciResult = hciResult;
        message->payload().m_result = result;
        sendResponse(client, message);
    }
}

void CSGBluetoothDeviceStub::informationPairingError(const CBTDevice &device, const int &pairingError)
{
    int client = findClient(0x8000000c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGBluetoothDeviceResponse *message = new CSGBluetoothDeviceResponse(receiver, CHBStubMessage::Response, 0x8000000c);
        message->payload().m_device = device;
        message->payload().m_pairingError = pairingError;
        sendResponse(client, message);
    }
}

void CSGBluetoothDeviceStub::informationPairingComplete(const CBTDevice &device)
{
    int client = findClient(0x8000000d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGBluetoothDeviceResponse *message = new CSGBluetoothDeviceResponse(receiver, CHBStubMessage::Response, 0x8000000d);
        message->payload().m_device = device;
        sendResponse(client, message);
    }
}
