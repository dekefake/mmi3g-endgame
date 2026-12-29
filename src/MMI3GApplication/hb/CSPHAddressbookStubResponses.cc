/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHAddressbookResponsenwEj=0x0807e738 _ZN23CSPHAddressbookResponseC1ERK10CHBProcessij=0x09127238 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPHAddressbookResponsePayload {
    char m_pad0[20];
    int m_20;
    CAddressbookEntry m_24;
    SpellerContext m_360;
    int m_408;
    int m_412;
    CHBString m_416;
    CHBString m_420;
    int m_424;
    CUnsignedIntList m_428;
    AddressbookValueC m_444;
    CHBString m_484;
    int m_488;
    SAIdList m_492;
    AddressbookValueE m_512;
    char m_pad516[344];
};

class CSPHAddressbookResponse : public CHBStubMessage {
public:
    CSPHAddressbookResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHAddressbookResponsePayload &payload() { return m_payload; }

private:
    CSPHAddressbookResponsePayload m_payload;
};

class CSPHAddressbookStub : public CHBStubBase {
public:
    CSPHAddressbookStub();
    CSPHAddressbookResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_09123e88");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_091238ac");
    void responseDeleteAllResult(const int &value) __asm__("FUN_091247f0");
    void responseInsertEntryResult(const int &value1, const CAddressbookEntry &value2) __asm__("FUN_09124a78");
    void responseGetEntryResult(const int &value1, const CAddressbookEntry &value2) __asm__("FUN_091249cc");
    void responseUpdateEntryResult(const int &value1, const CAddressbookEntry &value2) __asm__("FUN_09124920");
    void responseDeleteEntryResult(const int &value) __asm__("FUN_09124888");
    void responseSpellerResult(const int &value1, const SpellerContext &value2, const int &value3, const CHBString &value4, const CHBString &value5, const int &value6) __asm__("FUN_0912509c");
    void responseViewResult(const int &value1, const SpellerContext &value2) __asm__("FUN_09125190");
    void responseInvalidData(const int &value) __asm__("FUN_09124758");
    void responseGetAllVoiceTagsResult(const int &value1, const CUnsignedIntList &value2) __asm__("FUN_091246a8");
    void responseDeleteVoiceTagsResult(const int &value) __asm__("FUN_09124610");
    void responseLockTEFResult(const int &value) __asm__("FUN_09124578");
    void responseGetEntriesOfListResult(const int &value1, const SpellerContext &value2) __asm__("FUN_09124fec");
    void responseResolvePhoneNumbersResult(const AddressbookValueC &value1, const int &value2) __asm__("FUN_09125314");
    void responseViewResult2nd(const int &value1, const SpellerContext &value2) __asm__("FUN_09124f3c");
    void responseSpellerResult2nd(const int &value1, const SpellerContext &value2, const int &value3, const CHBString &value4, const CHBString &value5, const int &value6) __asm__("FUN_09124e48");
    void responseDeleteCustomerDataResult(const int &value) __asm__("FUN_091244e0");
    void responseResetToFactorySettingsResult(const int &value) __asm__("FUN_09124448");
    void responseSetSortOrderResult(const int &value) __asm__("FUN_091243b0");
    void responseCreateBackupFileResult(const CHBString &value1, const int &value2) __asm__("FUN_091242fc");
    void responseImportBackupFileResult(const CHBString &value1, const int &value2) __asm__("FUN_09124248");
    void responseGetListOfEntryIDsResult(const SAIdList &value) __asm__("FUN_091241a8");
    void responseGetEntireEntriesOfListResult(const AddressbookValueE &value) __asm__("FUN_09124108");
    void responseDeleteAllOppResult(const int &value) __asm__("FUN_09124070");
};

void CSPHAddressbookStub::responseDeleteAllResult(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_20 = value;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::responseInsertEntryResult(const int &value1, const CAddressbookEntry &value2)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_20 = value1;
        message->payload().m_24 = value2;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::responseGetEntryResult(const int &value1, const CAddressbookEntry &value2)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_20 = value1;
        message->payload().m_24 = value2;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::responseUpdateEntryResult(const int &value1, const CAddressbookEntry &value2)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_20 = value1;
        message->payload().m_24 = value2;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::responseDeleteEntryResult(const int &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_20 = value;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::responseSpellerResult(const int &value1, const SpellerContext &value2, const int &value3, const CHBString &value4, const CHBString &value5, const int &value6)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_20 = value1;
        message->payload().m_360 = value2;
        message->payload().m_412 = value3;
        message->payload().m_416 = value4;
        message->payload().m_420 = value5;
        message->payload().m_424 = value6;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::responseViewResult(const int &value1, const SpellerContext &value2)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_20 = value1;
        message->payload().m_360 = value2;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::responseInvalidData(const int &value)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_408 = value;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::responseGetAllVoiceTagsResult(const int &value1, const CUnsignedIntList &value2)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_20 = value1;
        message->payload().m_428 = value2;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::responseDeleteVoiceTagsResult(const int &value)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_20 = value;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::responseLockTEFResult(const int &value)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_20 = value;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::responseGetEntriesOfListResult(const int &value1, const SpellerContext &value2)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_20 = value1;
        message->payload().m_360 = value2;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::responseResolvePhoneNumbersResult(const AddressbookValueC &value1, const int &value2)
{
    int client = findClient(0x8000000c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x8000000c);
        message->payload().m_444 = value1;
        message->payload().m_20 = value2;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::responseViewResult2nd(const int &value1, const SpellerContext &value2)
{
    int client = findClient(0x8000000d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x8000000d);
        message->payload().m_20 = value1;
        message->payload().m_360 = value2;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::responseSpellerResult2nd(const int &value1, const SpellerContext &value2, const int &value3, const CHBString &value4, const CHBString &value5, const int &value6)
{
    int client = findClient(0x8000000e);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x8000000e);
        message->payload().m_20 = value1;
        message->payload().m_360 = value2;
        message->payload().m_412 = value3;
        message->payload().m_416 = value4;
        message->payload().m_420 = value5;
        message->payload().m_424 = value6;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::responseDeleteCustomerDataResult(const int &value)
{
    int client = findClient(0x8000000f);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x8000000f);
        message->payload().m_20 = value;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::responseResetToFactorySettingsResult(const int &value)
{
    int client = findClient(0x80000010);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x80000010);
        message->payload().m_20 = value;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::responseSetSortOrderResult(const int &value)
{
    int client = findClient(0x80000011);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x80000011);
        message->payload().m_20 = value;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::responseCreateBackupFileResult(const CHBString &value1, const int &value2)
{
    int client = findClient(0x80000012);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x80000012);
        message->payload().m_484 = value1;
        message->payload().m_488 = value2;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::responseImportBackupFileResult(const CHBString &value1, const int &value2)
{
    int client = findClient(0x80000013);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x80000013);
        message->payload().m_484 = value1;
        message->payload().m_488 = value2;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::responseGetListOfEntryIDsResult(const SAIdList &value)
{
    int client = findClient(0x80000014);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x80000014);
        message->payload().m_492 = value;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::responseGetEntireEntriesOfListResult(const AddressbookValueE &value)
{
    int client = findClient(0x80000015);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x80000015);
        message->payload().m_512 = value;
        sendResponse(client, message);
    }
}

void CSPHAddressbookStub::responseDeleteAllOppResult(const int &value)
{
    int client = findClient(0x80000016);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHAddressbookResponse *message = new CSPHAddressbookResponse(receiver, CHBStubMessage::Response, 0x80000016);
        message->payload().m_20 = value;
        sendResponse(client, message);
    }
}

CSPHAddressbookResponse *CSPHAddressbookStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHAddressbookResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPHAddressbookStub::sendBusy(const CHBStubClient &client)
{
    CSPHAddressbookResponse *message = new CSPHAddressbookResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}
