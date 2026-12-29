/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPHNavigationResponsenwEj=0x0807e738 _ZN22CSPHNavigationResponseC1ERK10CHBProcessij=0x087151c4 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPHNavigationResponsePayload {
    char m_pad0[1536];
    int m_1536;
    CNavLocationDescriptor m_1540;
    CNavRouteOptionList m_1644;
    int m_1784;
    CFieldQ m_1788;
    int m_1804;
    CHBString m_1808;
    int m_1812;
    int m_1816;
    int m_1820;
    CHBString m_1824;
    int m_1828;
    int m_1832;
    int m_1836;
    int m_1840;
    int m_1844;
    CNavLocationDescriptor m_1848;
    int m_1952;
    int m_1956;
    int m_1960;
    CStringList m_1964;
    CPoiValueList m_1980;
    int m_2060;
    CNavLocationDescriptor m_2064;
    CHBString m_2168;
    int m_2172;
    CHBPairList m_2176;
    CHBPairList m_2192;
    int m_2208;
    int m_2212;
    int m_2216;
    int m_2220;
    int m_2224;
    int m_2228;
    int m_2232;
    int m_2236;
    CNavLocationDescriptor m_2240;
    int m_2344;
    unsigned char m_2348;
    CFieldS m_2352;
    CHBString m_2472;
    int m_2476;
    int m_2480;
    int m_2484;
    int m_2488;
    int m_2492;
    int m_2496;
    int m_2500;
    int m_2504;
    int m_2508;
    int m_2512;
    int m_2516;
    int m_2520;
    int m_2524;
    int m_2528;
    int m_2532;
    int m_2536;
    int m_2540;
    int m_2544;
    int m_2548;
    int m_2552;
    CHBString m_2556;
    int m_2560;
    CHBString m_2564;
    CHBString m_2568;
};

class CSPHNavigationResponse : public CHBStubMessage {
public:
    CSPHNavigationResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHNavigationResponsePayload &payload() { return m_payload; }

private:
    CSPHNavigationResponsePayload m_payload;
};

class CSPHNavigationStub : public CHBStubBase {
public:
    CSPHNavigationStub();
    void responseDmRecentRoutesGetResult(const int &value1, const CNavRouteOptionList &value2) __asm__("FUN_0870d490");
    void responseLiResult(const int &value) __asm__("FUN_0870bea8");
    void responseLiGetStateResult(const CFieldQ &value) __asm__("FUN_0870bf40");
    void responseDmResult(const int &value1, const int &value2) __asm__("FUN_0870bfe0");
    void responseDmLastDestinationsGetResult(const int &value1, const CNavLocationDescriptor &value2) __asm__("FUN_0870d328");
    void responseLispUpdateSpellerResult(const CHBString &value1, const int &value2, const int &value3, const int &value4, const CHBString &value5, const int &value6, const int &value7, const int &value8, const int &value9, const int &value10) __asm__("FUN_0870bd88");
    void responseLiCurrentState(const int &value1, const CNavLocationDescriptor &value2, const int &value3, const int &value4, const int &value5, const CStringList &value6, const int &value7) __asm__("FUN_0870d224");
    void responseLiValueList(const CPoiValueList &value1, const int &value2) __asm__("FUN_0870d5f8");
    void responsePoiGetDetailsResult(const CNavLocationDescriptor &value) __asm__("FUN_0870d184");
    void responseSdsFileFromDBIDGetResult(const CHBString &value1, const int &value2) __asm__("FUN_0870bcd4");
    void responseSdsFileInfoResult(const CHBPairList &value1, const CHBPairList &value2, const int &value3) __asm__("FUN_0870c1c0");
    void responseSdsFileStatusResult(const CHBString &value1, const int &value2, const int &value3, const int &value4) __asm__("FUN_0870bc04");
    void responsePoiValueList(const CPoiValueList &value1, const int &value2) __asm__("FUN_0870d544");
    void responseSoSatellites(const int &value1, const int &value2) __asm__("FUN_0870b978");
    void responseSdsSetPoiModeResult() __asm__("FUN_0870bb7c");
    void responseSdsSetDestinationResult(const CHBString &value1, const int &value2, const int &value3) __asm__("FUN_0870bab8");
    void responseSdsSetPoiAttributeResult(const int &value) __asm__("FUN_0870ba20");
    void responseLiGetLocationDescriptionTransformResult(const CNavLocationDescriptor &value) __asm__("FUN_0870d0e4");
    void responseRmMakeRoutePersistentResult(const int &value) __asm__("FUN_0870b8e0");
    void responseLiTryBestMatchResult(const unsigned char &value1, const CFieldS &value2) __asm__("FUN_0870d030");
    void responseEtcGetCountryAbbreviationResult(const CHBString &value1, const int &value2) __asm__("FUN_0870b82c");
    void responseSdsPoiShortcutSetResult(const int &value1, const int &value2) __asm__("FUN_0870b780");
    void responseTrStartTraceRecordingResult(const int &value1, const int &value2, const int &value3) __asm__("FUN_0870b6d0");
    void responseTrStopTraceRecordingResult(const int &value1, const int &value2, const int &value3) __asm__("FUN_0870b618");
    void responseTrStoreTraceResult(const int &value1, const int &value2, const int &value3) __asm__("FUN_0870b560");
    void responseTrRenameTraceResult(const int &value1, const int &value2) __asm__("FUN_0870b4b8");
    void responseTrDeleteTraceResult(const int &value1, const int &value2) __asm__("FUN_0870b410");
    void responseTrDeleteAllTracesResult(const int &value1, const int &value2) __asm__("FUN_0870b368");
    void responseTrRestartGuidanceAfterRebootResult(const int &value) __asm__("FUN_0870b2d0");
    void responseRmRouteAddResult(const int &value1, const int &value2) __asm__("FUN_0870b22c");
    void responseRmRouteDeleteResult(const int &value) __asm__("FUN_0870b194");
    void responseRmRouteDeleteAllResult(const int &value) __asm__("FUN_0870b0fc");
    void responseRmRouteGetResult(const int &value1, const CNavRouteOptionList &value2) __asm__("FUN_0870d3dc");
    void responseRmRouteRenameResult(const int &value) __asm__("FUN_0870b064");
    void responseSdsNaviDestinationDataTypeGetResult(const int &value) __asm__("FUN_0870afcc");
    void responseRgSetRouteGuidanceModeResult() __asm__("FUN_0870af44");
    void responseUpdateCreateExportFile(const int &value1, const int &value2) __asm__("FUN_0870aea0");
    void responseUpdateImportFile(const int &value1, const int &value2) __asm__("FUN_0870adfc");
    void responseLanguageSpellableCharactersResult(const CHBString &value) __asm__("FUN_0870ad5c");
    void responseRgNotPossible() __asm__("FUN_0870acd4");
    void responseSdsScriptFileGetResult(const int &value1, const CHBString &value2) __asm__("FUN_0870ac20");
    void responseSdsDestinationGetResult(const int &value1, const int &value2, const CHBString &value3, const CHBString &value4) __asm__("FUN_0870ab4c");
};

void CSPHNavigationStub::responseDmRecentRoutesGetResult(const int &value1, const CNavRouteOptionList &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_1536 = value1;
        message->payload().m_1644 = value2;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseLiResult(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_1804 = value;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseLiGetStateResult(const CFieldQ &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_1788 = value;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseDmResult(const int &value1, const int &value2)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_1536 = value1;
        message->payload().m_1784 = value2;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseDmLastDestinationsGetResult(const int &value1, const CNavLocationDescriptor &value2)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_1536 = value1;
        message->payload().m_1540 = value2;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseLispUpdateSpellerResult(const CHBString &value1, const int &value2, const int &value3, const int &value4, const CHBString &value5, const int &value6, const int &value7, const int &value8, const int &value9, const int &value10)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_1808 = value1;
        message->payload().m_1812 = value2;
        message->payload().m_1816 = value3;
        message->payload().m_1820 = value4;
        message->payload().m_1824 = value5;
        message->payload().m_1828 = value6;
        message->payload().m_1832 = value7;
        message->payload().m_1836 = value8;
        message->payload().m_1840 = value9;
        message->payload().m_1804 = value10;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseLiCurrentState(const int &value1, const CNavLocationDescriptor &value2, const int &value3, const int &value4, const int &value5, const CStringList &value6, const int &value7)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_1844 = value1;
        message->payload().m_1848 = value2;
        message->payload().m_1952 = value3;
        message->payload().m_1956 = value4;
        message->payload().m_1960 = value5;
        message->payload().m_1964 = value6;
        message->payload().m_1804 = value7;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseLiValueList(const CPoiValueList &value1, const int &value2)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->payload().m_1980 = value1;
        message->payload().m_2060 = value2;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responsePoiGetDetailsResult(const CNavLocationDescriptor &value)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_2064 = value;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseSdsFileFromDBIDGetResult(const CHBString &value1, const int &value2)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_2168 = value1;
        message->payload().m_2172 = value2;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseSdsFileInfoResult(const CHBPairList &value1, const CHBPairList &value2, const int &value3)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_2176 = value1;
        message->payload().m_2192 = value2;
        message->payload().m_2208 = value3;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseSdsFileStatusResult(const CHBString &value1, const int &value2, const int &value3, const int &value4)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_2168 = value1;
        message->payload().m_2212 = value2;
        message->payload().m_2216 = value3;
        message->payload().m_2220 = value4;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responsePoiValueList(const CPoiValueList &value1, const int &value2)
{
    int client = findClient(0x8000000c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x8000000c);
        message->payload().m_1980 = value1;
        message->payload().m_2060 = value2;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseSoSatellites(const int &value1, const int &value2)
{
    int client = findClient(0x8000000d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x8000000d);
        message->payload().m_2232 = value1;
        message->payload().m_2236 = value2;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseSdsSetPoiModeResult()
{
    int client = findClient(0x8000000e);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x8000000e);
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseSdsSetDestinationResult(const CHBString &value1, const int &value2, const int &value3)
{
    int client = findClient(0x8000000f);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x8000000f);
        message->payload().m_2168 = value1;
        message->payload().m_2224 = value2;
        message->payload().m_2172 = value3;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseSdsSetPoiAttributeResult(const int &value)
{
    int client = findClient(0x80000010);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000010);
        message->payload().m_2228 = value;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseLiGetLocationDescriptionTransformResult(const CNavLocationDescriptor &value)
{
    int client = findClient(0x80000011);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000011);
        message->payload().m_2240 = value;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseRmMakeRoutePersistentResult(const int &value)
{
    int client = findClient(0x80000012);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000012);
        message->payload().m_2344 = value;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseLiTryBestMatchResult(const unsigned char &value1, const CFieldS &value2)
{
    int client = findClient(0x80000013);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000013);
        message->payload().m_2348 = value1;
        message->payload().m_2352 = value2;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseEtcGetCountryAbbreviationResult(const CHBString &value1, const int &value2)
{
    int client = findClient(0x80000014);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000014);
        message->payload().m_2472 = value1;
        message->payload().m_1804 = value2;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseSdsPoiShortcutSetResult(const int &value1, const int &value2)
{
    int client = findClient(0x80000015);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000015);
        message->payload().m_2476 = value1;
        message->payload().m_2228 = value2;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseTrStartTraceRecordingResult(const int &value1, const int &value2, const int &value3)
{
    int client = findClient(0x80000016);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000016);
        message->payload().m_2480 = value1;
        message->payload().m_2484 = value2;
        message->payload().m_2488 = value3;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseTrStopTraceRecordingResult(const int &value1, const int &value2, const int &value3)
{
    int client = findClient(0x80000017);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000017);
        message->payload().m_2492 = value1;
        message->payload().m_2484 = value2;
        message->payload().m_2488 = value3;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseTrStoreTraceResult(const int &value1, const int &value2, const int &value3)
{
    int client = findClient(0x80000018);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000018);
        message->payload().m_2496 = value1;
        message->payload().m_2500 = value2;
        message->payload().m_2488 = value3;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseTrRenameTraceResult(const int &value1, const int &value2)
{
    int client = findClient(0x80000019);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000019);
        message->payload().m_2504 = value1;
        message->payload().m_2488 = value2;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseTrDeleteTraceResult(const int &value1, const int &value2)
{
    int client = findClient(0x8000001a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x8000001a);
        message->payload().m_2508 = value1;
        message->payload().m_2488 = value2;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseTrDeleteAllTracesResult(const int &value1, const int &value2)
{
    int client = findClient(0x8000001b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x8000001b);
        message->payload().m_2512 = value1;
        message->payload().m_2488 = value2;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseTrRestartGuidanceAfterRebootResult(const int &value)
{
    int client = findClient(0x8000001c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x8000001c);
        message->payload().m_2516 = value;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseRmRouteAddResult(const int &value1, const int &value2)
{
    int client = findClient(0x8000001d);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x8000001d);
        message->payload().m_2520 = value1;
        message->payload().m_2524 = value2;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseRmRouteDeleteResult(const int &value)
{
    int client = findClient(0x8000001e);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x8000001e);
        message->payload().m_2528 = value;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseRmRouteDeleteAllResult(const int &value)
{
    int client = findClient(0x8000001f);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x8000001f);
        message->payload().m_2532 = value;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseRmRouteGetResult(const int &value1, const CNavRouteOptionList &value2)
{
    int client = findClient(0x80000020);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000020);
        message->payload().m_2536 = value1;
        message->payload().m_1644 = value2;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseRmRouteRenameResult(const int &value)
{
    int client = findClient(0x80000021);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000021);
        message->payload().m_2540 = value;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseSdsNaviDestinationDataTypeGetResult(const int &value)
{
    int client = findClient(0x80000022);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000022);
        message->payload().m_2544 = value;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseRgSetRouteGuidanceModeResult()
{
    int client = findClient(0x80000023);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000023);
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseUpdateCreateExportFile(const int &value1, const int &value2)
{
    int client = findClient(0x80000024);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000024);
        message->payload().m_2548 = value1;
        message->payload().m_2552 = value2;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseUpdateImportFile(const int &value1, const int &value2)
{
    int client = findClient(0x80000025);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000025);
        message->payload().m_2548 = value1;
        message->payload().m_2552 = value2;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseLanguageSpellableCharactersResult(const CHBString &value)
{
    int client = findClient(0x80000026);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000026);
        message->payload().m_2556 = value;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseRgNotPossible()
{
    int client = findClient(0x80000027);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000027);
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseSdsScriptFileGetResult(const int &value1, const CHBString &value2)
{
    int client = findClient(0x80000028);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000028);
        message->payload().m_2476 = value1;
        message->payload().m_2168 = value2;
        sendResponse(client, message);
    }
}

void CSPHNavigationStub::responseSdsDestinationGetResult(const int &value1, const int &value2, const CHBString &value3, const CHBString &value4)
{
    int client = findClient(0x80000029);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavigationResponse *message = new CSPHNavigationResponse(receiver, CHBStubMessage::Response, 0x80000029);
        message->payload().m_2476 = value1;
        message->payload().m_2560 = value2;
        message->payload().m_2564 = value3;
        message->payload().m_2568 = value4;
        sendResponse(client, message);
    }
}
