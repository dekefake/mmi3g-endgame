/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN30CGMapWindowManagerRequestEventC1ERK10CHBAddressi=0x080d295c _ZN10CHBAddressD1Ev=0x0806b194 _ZN22CSGNavAppResponseEventC1ERK10CHBAddressij=0x08109d58 _ZN19CSGTMCResponseEventC1ERK10CHBAddressij=0x0810e6c4 _ZN22CSGMapAppResponseEventC1ERK10CHBAddressij=0x081692a0 _ZN25CNavService1ResponseEventC1ERK10CHBAddressij=0x08179704 _ZN21CSGNavAppRequestEventC1ERK10CHBAddressi=0x0817bb54 _ZN30CSGNavRouteMemoryResponseEventC1ERK10CHBAddressij=0x0817e530 _ZN34CSGRouteTreeExtensionResponseEventC1ERK10CHBAddressij=0x0818042c _ZN25CSNCTMCTunerResponseEventC1ERK10CHBAddressij=0x081b3384 _ZN32CSNCNavStatusControlRequestEventC1ERK10CHBAddressi=0x081ce278 _ZN31CSNCNavSpeechOutputRequestEventC1ERK10CHBAddressi=0x081cf920 _ZN32CSNCNavRouteGuidanceRequestEventC1ERK10CHBAddressi=0x081d27f0 _ZN24CSNCNavRouteRequestEventC1ERK10CHBAddressi=0x081d537c _ZN30CSNCNavPositioningRequestEventC1ERK10CHBAddressi=0x081d79dc _ZN32CSNCNavLocationInputRequestEventC1ERK10CHBAddressi=0x081da03c _ZN34CSNCNavMapRouteDisplayRequestEventC1ERK10CHBAddressi=0x081db630 _ZN22CSNCNavMapRequestEventC1ERK10CHBAddressi=0x081dcd70 _ZN27CSNCNavTrailMgtRequestEventC1ERK10CHBAddressi=0x081de264 _ZN28CSNCWPNavigationRequestEventC1ERK10CHBAddressi=0x081e1324 _ZN26CSPHNavigationRequestEventC1ERK10CHBAddressi=0x08717d88 _ZN31CHBDaemonInterfaceResponseEventC1ERK10CHBAddressij=0x08c55a34 _ZN26CHBMOSTDeviceResponseEventC1ERK10CHBAddressij=0x08085170 _ZN27CHBMOSTControlResponseEventC1ERK10CHBAddressij=0x08088fc0 _ZN18CSGTMCRequestEventC1ERK10CHBAddressi=0x0810f100 _ZN21CSGMapAppRequestEventC1ERK10CHBAddressi=0x0816b1c8 _ZN29CSGNavRouteMemoryRequestEventC1ERK10CHBAddressi=0x0817ee28 _ZN26CSGSActiveHMIResponseEventC1ERK10CHBAddressij=0x08dce0f8 _ZN20CSGSNavResponseEventC1ERK10CHBAddressij=0x08dd0ef0 _ZN19CSGSNavRequestEventC1ERK10CHBAddressi=0x08dd188c _ZN27CHBSyncRoutingResponseEventC1ERK10CHBAddressij=0x08de89bc _ZN26CHBSyncRoutingRequestEventC1ERK10CHBAddressi=0x08de8e04 _ZN35CHBNetBlockInformationResponseEventC1ERK10CHBAddressij=0x08deaf08 _ZN34CHBNetBlockInformationRequestEventC1ERK10CHBAddressi=0x08deb384 _ZN31CHBMOSTDiagnosticsResponseEventC1ERK10CHBAddressij=0x08ded4b8 _ZN40CSGNetworkMasterDiagnosticsResponseEventC1ERK10CHBAddressij=0x08dee690 _ZN45CSGNetworkMasterDiagnosticsClientRequestEventC1ERK10CHBAddressi=0x08def850 _ZN38CSNavOnOffShutDownServiceResponseEventC1ERK10CHBAddressij=0x08e459e4 _ZN37CSNavOnOffShutDownServiceRequestEventC1ERK10CHBAddressi=0x08e45cb4 _ZN24CSNCTMCTunerRequestEventC1ERK10CHBAddressi=0x081b3be8 _ZN21CSNCSDTPResponseEventC1ERK10CHBAddressij=0x08e4c74c _ZN20CSNCSDTPRequestEventC1ERK10CHBAddressi=0x08e4cc64 _ZN27CSNCPowerOnOffResponseEventC1ERK10CHBAddressij=0x08e4df08 _ZN26CSNCPowerOnOffRequestEventC1ERK10CHBAddressi=0x08e4e234 _ZN33CSNCNavStatusControlResponseEventC1ERK10CHBAddressij=0x081cdb34 _ZN32CSNCNavSpeechOutputResponseEventC1ERK10CHBAddressij=0x081cf3b0 _ZN33CSNCNavRouteGuidanceResponseEventC1ERK10CHBAddressij=0x081d2194 _ZN25CSNCNavRouteResponseEventC1ERK10CHBAddressij=0x081d4c10 _ZN31CSNCNavPositioningResponseEventC1ERK10CHBAddressij=0x081d7594 _ZN33CSNCNavLocationInputResponseEventC1ERK10CHBAddressij=0x081d954c _ZN35CSNCNavMapRouteDisplayResponseEventC1ERK10CHBAddressij=0x081db214 _ZN23CSNCNavMapResponseEventC1ERK10CHBAddressij=0x081dc91c _ZN28CSNCNavTrailMgtResponseEventC1ERK10CHBAddressij=0x081ddcbc _ZN29CSNCWPNavigationResponseEventC1ERK10CHBAddressij=0x081e0a64 */
#include "CHBServiceEvents.h"

class CGMapWindowManagerRequestEvent : public CHBServiceEvent {
public:
    CGMapWindowManagerRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[13];
};

class CSGNavAppResponseEvent : public CHBServiceEvent {
public:
    CSGNavAppResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[1586];
};

class CSGTMCResponseEvent : public CHBServiceEvent {
public:
    CSGTMCResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[68];
};

class CSGMapAppResponseEvent : public CHBServiceEvent {
public:
    CSGMapAppResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[232];
};

class CNavService1ResponseEvent : public CHBServiceEvent {
public:
    CNavService1ResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[1225];
};

class CSGNavAppRequestEvent : public CHBServiceEvent {
public:
    CSGNavAppRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[259];
};

class CSGNavRouteMemoryResponseEvent : public CHBServiceEvent {
public:
    CSGNavRouteMemoryResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[156];
};

class CSGRouteTreeExtensionResponseEvent : public CHBServiceEvent {
public:
    CSGRouteTreeExtensionResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[226];
};

class CSNCTMCTunerResponseEvent : public CHBServiceEvent {
public:
    CSNCTMCTunerResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[37];
};

class CSNCNavStatusControlRequestEvent : public CHBServiceEvent {
public:
    CSNCNavStatusControlRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[19];
};

class CSNCNavSpeechOutputRequestEvent : public CHBServiceEvent {
public:
    CSNCNavSpeechOutputRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[11];
};

class CSNCNavRouteGuidanceRequestEvent : public CHBServiceEvent {
public:
    CSNCNavRouteGuidanceRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[7];
};

class CSNCNavRouteRequestEvent : public CHBServiceEvent {
public:
    CSNCNavRouteRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[669];
};

class CSNCNavPositioningRequestEvent : public CHBServiceEvent {
public:
    CSNCNavPositioningRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[17];
};

class CSNCNavLocationInputRequestEvent : public CHBServiceEvent {
public:
    CSNCNavLocationInputRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[81];
};

class CSNCNavMapRouteDisplayRequestEvent : public CHBServiceEvent {
public:
    CSNCNavMapRouteDisplayRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[24];
};

class CSNCNavMapRequestEvent : public CHBServiceEvent {
public:
    CSNCNavMapRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[20];
};

class CSNCNavTrailMgtRequestEvent : public CHBServiceEvent {
public:
    CSNCNavTrailMgtRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[60];
};

class CSNCWPNavigationRequestEvent : public CHBServiceEvent {
public:
    CSNCWPNavigationRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[116];
};

class CSPHNavigationRequestEvent : public CHBServiceEvent {
public:
    CSPHNavigationRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[349];
};

class CHBDaemonInterfaceResponseEvent : public CHBServiceEvent {
public:
    CHBDaemonInterfaceResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[4];
};

class CHBMOSTDeviceResponseEvent : public CHBServiceEvent {
public:
    CHBMOSTDeviceResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[4];
};

class CHBMOSTControlResponseEvent : public CHBServiceEvent {
public:
    CHBMOSTControlResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[6];
};

class CSGTMCRequestEvent : public CHBServiceEvent {
public:
    CSGTMCRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[19];
};

class CSGMapAppRequestEvent : public CHBServiceEvent {
public:
    CSGMapAppRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[217];
};

class CSGNavRouteMemoryRequestEvent : public CHBServiceEvent {
public:
    CSGNavRouteMemoryRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[120];
};

class CSGSActiveHMIResponseEvent : public CHBServiceEvent {
public:
    CSGSActiveHMIResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[23];
};

class CSGSNavResponseEvent : public CHBServiceEvent {
public:
    CSGSNavResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[40];
};

class CSGSNavRequestEvent : public CHBServiceEvent {
public:
    CSGSNavRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[65];
};

class CHBSyncRoutingResponseEvent : public CHBServiceEvent {
public:
    CHBSyncRoutingResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[27];
};

class CHBSyncRoutingRequestEvent : public CHBServiceEvent {
public:
    CHBSyncRoutingRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[17];
};

class CHBNetBlockInformationResponseEvent : public CHBServiceEvent {
public:
    CHBNetBlockInformationResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[18];
};

class CHBNetBlockInformationRequestEvent : public CHBServiceEvent {
public:
    CHBNetBlockInformationRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[14];
};

class CHBMOSTDiagnosticsResponseEvent : public CHBServiceEvent {
public:
    CHBMOSTDiagnosticsResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[25];
};

class CSGNetworkMasterDiagnosticsResponseEvent : public CHBServiceEvent {
public:
    CSGNetworkMasterDiagnosticsResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[10];
};

class CSGNetworkMasterDiagnosticsClientRequestEvent : public CHBServiceEvent {
public:
    CSGNetworkMasterDiagnosticsClientRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[11];
};

class CSNavOnOffShutDownServiceResponseEvent : public CHBServiceEvent {
public:
    CSNavOnOffShutDownServiceResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[4];
};

class CSNavOnOffShutDownServiceRequestEvent : public CHBServiceEvent {
public:
    CSNavOnOffShutDownServiceRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[4];
};

class CSNCTMCTunerRequestEvent : public CHBServiceEvent {
public:
    CSNCTMCTunerRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[13];
};

class CSNCSDTPResponseEvent : public CHBServiceEvent {
public:
    CSNCSDTPResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[19];
};

class CSNCSDTPRequestEvent : public CHBServiceEvent {
public:
    CSNCSDTPRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[14];
};

class CSNCPowerOnOffResponseEvent : public CHBServiceEvent {
public:
    CSNCPowerOnOffResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[5];
};

class CSNCPowerOnOffRequestEvent : public CHBServiceEvent {
public:
    CSNCPowerOnOffRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[4];
};

class CSNCNavStatusControlResponseEvent : public CHBServiceEvent {
public:
    CSNCNavStatusControlResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[87];
};

class CSNCNavSpeechOutputResponseEvent : public CHBServiceEvent {
public:
    CSNCNavSpeechOutputResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[45];
};

class CSNCNavRouteGuidanceResponseEvent : public CHBServiceEvent {
public:
    CSNCNavRouteGuidanceResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[103];
};

class CSNCNavRouteResponseEvent : public CHBServiceEvent {
public:
    CSNCNavRouteResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[632];
};

class CSNCNavPositioningResponseEvent : public CHBServiceEvent {
public:
    CSNCNavPositioningResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[93];
};

class CSNCNavLocationInputResponseEvent : public CHBServiceEvent {
public:
    CSNCNavLocationInputResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[128];
};

class CSNCNavMapRouteDisplayResponseEvent : public CHBServiceEvent {
public:
    CSNCNavMapRouteDisplayResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[27];
};

class CSNCNavMapResponseEvent : public CHBServiceEvent {
public:
    CSNCNavMapResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[27];
};

class CSNCNavTrailMgtResponseEvent : public CHBServiceEvent {
public:
    CSNCNavTrailMgtResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[15];
};

class CSNCWPNavigationResponseEvent : public CHBServiceEvent {
public:
    CSNCWPNavigationResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[656];
};

class CGMapWindowManagerProxy : public CHBServiceProxy {
public:
    CGMapWindowManagerRequestEvent *createRequest(int kind) __asm__("FUN_080d19f0");
};

class CSGNavAppStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_080fe5ac");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_080fe600");
    CSGNavAppResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_080ff1cc");
};

class CSGTMCStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_0810d558");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_0810d5ac");
    CSGTMCResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_0810d6d0");
};

class CSGMapAppStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_08165740");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_08165794");
    CSGMapAppResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_0816602c");
};

class CNavService1Stub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_0816c948");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_0816c99c");
    CNavService1ResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_0816d808");
};

class CSGNavAppProxy : public CHBServiceProxy {
public:
    CSGNavAppRequestEvent *createRequest(int kind) __asm__("FUN_081755c0");
};

class CSGNavRouteMemoryStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_0817c5dc");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_0817c630");
    CSGNavRouteMemoryResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_0817ca7c");
};

class CSGRouteTreeExtensionStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_0817f130");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_0817f184");
    CSGRouteTreeExtensionResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_0817f3fc");
};

class CSNCTMCTunerStub : public CHBServiceStub {
public:
    CSNCTMCTunerResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_081b2730");
};

class CSNCNavStatusControlProxy : public CHBServiceProxy {
public:
    CSNCNavStatusControlRequestEvent *createRequest(int kind) __asm__("FUN_081cc294");
};

class CSNCNavSpeechOutputProxy : public CHBServiceProxy {
public:
    CSNCNavSpeechOutputRequestEvent *createRequest(int kind) __asm__("FUN_081ce594");
};

class CSNCNavRouteGuidanceProxy : public CHBServiceProxy {
public:
    CSNCNavRouteGuidanceRequestEvent *createRequest(int kind) __asm__("FUN_081d08d4");
};

class CSNCNavRouteProxy : public CHBServiceProxy {
public:
    CSNCNavRouteRequestEvent *createRequest(int kind) __asm__("FUN_081d2f60");
};

class CSNCNavPositioningProxy : public CHBServiceProxy {
public:
    CSNCNavPositioningRequestEvent *createRequest(int kind) __asm__("FUN_081d635c");
};

class CSNCNavLocationInputProxy : public CHBServiceProxy {
public:
    CSNCNavLocationInputRequestEvent *createRequest(int kind) __asm__("FUN_081d7ea8");
};

class CSNCNavMapRouteDisplayProxy : public CHBServiceProxy {
public:
    CSNCNavMapRouteDisplayRequestEvent *createRequest(int kind) __asm__("FUN_081da708");
};

class CSNCNavMapProxy : public CHBServiceProxy {
public:
    CSNCNavMapRequestEvent *createRequest(int kind) __asm__("FUN_081dbc5c");
};

class CSNCNavTrailMgtProxy : public CHBServiceProxy {
public:
    CSNCNavTrailMgtRequestEvent *createRequest(int kind) __asm__("FUN_081dd0d8");
};

class CSNCWPNavigationProxy : public CHBServiceProxy {
public:
    CSNCWPNavigationRequestEvent *createRequest(int kind) __asm__("FUN_081ded28");
};

class CSPHNavigationProxy : public CHBServiceProxy {
public:
    CSPHNavigationRequestEvent *createRequest(int kind) __asm__("FUN_08711134");
};

class CHBDaemonInterfaceStub : public CHBServiceStub {
public:
    CHBDaemonInterfaceResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08c555d8");
};

class CHBMOSTDeviceStub : public CHBServiceStub {
public:
    CHBMOSTDeviceResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08c55f60");
};

class CHBMOSTControlStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_08c567a4");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_08c567f4");
    CHBMOSTControlResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08c56928");
};

class CSGTMCProxy : public CHBServiceProxy {
public:
    CSGTMCRequestEvent *createRequest(int kind) __asm__("FUN_08da4970");
};

class CSGMapAppProxy : public CHBServiceProxy {
public:
    CSGMapAppRequestEvent *createRequest(int kind) __asm__("FUN_08dca898");
};

class CSGNavRouteMemoryProxy : public CHBServiceProxy {
public:
    CSGNavRouteMemoryRequestEvent *createRequest(int kind) __asm__("FUN_08dcc5f8");
};

class CSGSActiveHMIStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_08dcd584");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_08dcd5d8");
    CSGSActiveHMIResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08dcd6e8");
};

class CSGSNavStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_08dce680");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_08dce6d4");
    CSGSNavResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08dceb88");
};

class CSGSNavProxy : public CHBServiceProxy {
public:
    CSGSNavRequestEvent *createRequest(int kind) __asm__("FUN_08dcfb90");
};

class CHBSyncRoutingStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_08de71f4");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_08de7248");
    CHBSyncRoutingResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08de73a0");
};

class CHBSyncRoutingProxy : public CHBServiceProxy {
public:
    CHBSyncRoutingRequestEvent *createRequest(int kind) __asm__("FUN_08de7c5c");
};

class CHBNetBlockInformationStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_08de9860");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_08de98b0");
    CHBNetBlockInformationResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08de99d0");
};

class CHBNetBlockInformationProxy : public CHBServiceProxy {
public:
    CHBNetBlockInformationRequestEvent *createRequest(int kind) __asm__("FUN_08dea28c");
};

class CHBMOSTDiagnosticsStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_08debbbc");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_08debc10");
    CHBMOSTDiagnosticsResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08debd3c");
};

class CSGNetworkMasterDiagnosticsStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_08dedc08");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_08dedc58");
    CSGNetworkMasterDiagnosticsResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08dedd50");
};

class CSGNetworkMasterDiagnosticsClientProxy : public CHBServiceProxy {
public:
    CSGNetworkMasterDiagnosticsClientRequestEvent *createRequest(int kind) __asm__("FUN_08deecb4");
};

class CSNavOnOffShutDownServiceStub : public CHBServiceStub {
public:
    CSNavOnOffShutDownServiceResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08e44d34");
};

class CSNavOnOffShutDownServiceProxy : public CHBServiceProxy {
public:
    CSNavOnOffShutDownServiceRequestEvent *createRequest(int kind) __asm__("FUN_08e451c0");
};

class CSNCTMCTunerProxy : public CHBServiceProxy {
public:
    CSNCTMCTunerRequestEvent *createRequest(int kind) __asm__("FUN_08e4a61c");
};

class CSNCSDTPStub : public CHBServiceStub {
public:
    CSNCSDTPResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08e4b2f0");
};

class CSNCSDTPProxy : public CHBServiceProxy {
public:
    CSNCSDTPRequestEvent *createRequest(int kind) __asm__("FUN_08e4bbec");
};

class CSNCPowerOnOffStub : public CHBServiceStub {
public:
    CSNCPowerOnOffResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08e4d0a8");
};

class CSNCPowerOnOffProxy : public CHBServiceProxy {
public:
    CSNCPowerOnOffRequestEvent *createRequest(int kind) __asm__("FUN_08e4d640");
};

class CSNCNavStatusControlStub : public CHBServiceStub {
public:
    CSNCNavStatusControlResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08e4e8b0");
};

class CSNCNavSpeechOutputStub : public CHBServiceStub {
public:
    CSNCNavSpeechOutputResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08e4fd64");
};

class CSNCNavRouteGuidanceStub : public CHBServiceStub {
public:
    CSNCNavRouteGuidanceResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08e50e7c");
};

class CSNCNavRouteStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_08e526b4");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_08e52708");
    CSNCNavRouteResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08e52a54");
};

class CSNCNavPositioningStub : public CHBServiceStub {
public:
    CSNCNavPositioningResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08e5409c");
};

class CSNCNavLocationInputStub : public CHBServiceStub {
public:
    CSNCNavLocationInputResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08e5510c");
};

class CSNCNavMapRouteDisplayStub : public CHBServiceStub {
public:
    CSNCNavMapRouteDisplayResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08e56214");
};

class CSNCNavMapStub : public CHBServiceStub {
public:
    CSNCNavMapResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08e5698c");
};

class CSNCNavTrailMgtStub : public CHBServiceStub {
public:
    CSNCNavTrailMgtResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08e57254");
};

class CSNCWPNavigationStub : public CHBServiceStub {
public:
    CSNCWPNavigationResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08e57f38");
};

CGMapWindowManagerRequestEvent *CGMapWindowManagerProxy::createRequest(int kind)
{
    return new CGMapWindowManagerRequestEvent(address(), kind);
}

void CSGNavAppStub::sendState(const CHBStubClient &client)
{
    CSGNavAppResponseEvent *event = new CSGNavAppResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CSGNavAppStub::subscribe(CHBStubClient &client, unsigned id, int state)
{
    int added = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendState(client);
    } else {
        add(client, state, id);
        added = 1;
    }
    return added;
}

CSGNavAppResponseEvent *CSGNavAppStub::createResponse(const CHBStubClient &client)
{
    return new CSGNavAppResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

void CSGTMCStub::sendState(const CHBStubClient &client)
{
    CSGTMCResponseEvent *event = new CSGTMCResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CSGTMCStub::subscribe(CHBStubClient &client, unsigned id, int state)
{
    int added = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendState(client);
    } else {
        add(client, state, id);
        added = 1;
    }
    return added;
}

CSGTMCResponseEvent *CSGTMCStub::createResponse(const CHBStubClient &client)
{
    return new CSGTMCResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

void CSGMapAppStub::sendState(const CHBStubClient &client)
{
    CSGMapAppResponseEvent *event = new CSGMapAppResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CSGMapAppStub::subscribe(CHBStubClient &client, unsigned id, int state)
{
    int added = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendState(client);
    } else {
        add(client, state, id);
        added = 1;
    }
    return added;
}

CSGMapAppResponseEvent *CSGMapAppStub::createResponse(const CHBStubClient &client)
{
    return new CSGMapAppResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

void CNavService1Stub::sendState(const CHBStubClient &client)
{
    CNavService1ResponseEvent *event = new CNavService1ResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CNavService1Stub::subscribe(CHBStubClient &client, unsigned id, int state)
{
    int added = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendState(client);
    } else {
        add(client, state, id);
        added = 1;
    }
    return added;
}

CNavService1ResponseEvent *CNavService1Stub::createResponse(const CHBStubClient &client)
{
    return new CNavService1ResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSGNavAppRequestEvent *CSGNavAppProxy::createRequest(int kind)
{
    return new CSGNavAppRequestEvent(address(), kind);
}

void CSGNavRouteMemoryStub::sendState(const CHBStubClient &client)
{
    CSGNavRouteMemoryResponseEvent *event = new CSGNavRouteMemoryResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CSGNavRouteMemoryStub::subscribe(CHBStubClient &client, unsigned id, int state)
{
    int added = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendState(client);
    } else {
        add(client, state, id);
        added = 1;
    }
    return added;
}

CSGNavRouteMemoryResponseEvent *CSGNavRouteMemoryStub::createResponse(const CHBStubClient &client)
{
    return new CSGNavRouteMemoryResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

void CSGRouteTreeExtensionStub::sendState(const CHBStubClient &client)
{
    CSGRouteTreeExtensionResponseEvent *event = new CSGRouteTreeExtensionResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CSGRouteTreeExtensionStub::subscribe(CHBStubClient &client, unsigned id, int state)
{
    int added = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendState(client);
    } else {
        add(client, state, id);
        added = 1;
    }
    return added;
}

CSGRouteTreeExtensionResponseEvent *CSGRouteTreeExtensionStub::createResponse(const CHBStubClient &client)
{
    return new CSGRouteTreeExtensionResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSNCTMCTunerResponseEvent *CSNCTMCTunerStub::createResponse(const CHBStubClient &client)
{
    return new CSNCTMCTunerResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSNCNavStatusControlRequestEvent *CSNCNavStatusControlProxy::createRequest(int kind)
{
    return new CSNCNavStatusControlRequestEvent(address(), kind);
}

CSNCNavSpeechOutputRequestEvent *CSNCNavSpeechOutputProxy::createRequest(int kind)
{
    return new CSNCNavSpeechOutputRequestEvent(address(), kind);
}

CSNCNavRouteGuidanceRequestEvent *CSNCNavRouteGuidanceProxy::createRequest(int kind)
{
    return new CSNCNavRouteGuidanceRequestEvent(address(), kind);
}

CSNCNavRouteRequestEvent *CSNCNavRouteProxy::createRequest(int kind)
{
    return new CSNCNavRouteRequestEvent(address(), kind);
}

CSNCNavPositioningRequestEvent *CSNCNavPositioningProxy::createRequest(int kind)
{
    return new CSNCNavPositioningRequestEvent(address(), kind);
}

CSNCNavLocationInputRequestEvent *CSNCNavLocationInputProxy::createRequest(int kind)
{
    return new CSNCNavLocationInputRequestEvent(address(), kind);
}

CSNCNavMapRouteDisplayRequestEvent *CSNCNavMapRouteDisplayProxy::createRequest(int kind)
{
    return new CSNCNavMapRouteDisplayRequestEvent(address(), kind);
}

CSNCNavMapRequestEvent *CSNCNavMapProxy::createRequest(int kind)
{
    return new CSNCNavMapRequestEvent(address(), kind);
}

CSNCNavTrailMgtRequestEvent *CSNCNavTrailMgtProxy::createRequest(int kind)
{
    return new CSNCNavTrailMgtRequestEvent(address(), kind);
}

CSNCWPNavigationRequestEvent *CSNCWPNavigationProxy::createRequest(int kind)
{
    return new CSNCWPNavigationRequestEvent(address(), kind);
}

CSPHNavigationRequestEvent *CSPHNavigationProxy::createRequest(int kind)
{
    return new CSPHNavigationRequestEvent(address(), kind);
}

CHBDaemonInterfaceResponseEvent *CHBDaemonInterfaceStub::createResponse(const CHBStubClient &client)
{
    return new CHBDaemonInterfaceResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CHBMOSTDeviceResponseEvent *CHBMOSTDeviceStub::createResponse(const CHBStubClient &client)
{
    return new CHBMOSTDeviceResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

void CHBMOSTControlStub::sendState(const CHBStubClient &client)
{
    CHBMOSTControlResponseEvent *event = new CHBMOSTControlResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CHBMOSTControlStub::subscribe(CHBStubClient &client, unsigned id, int state)
{
    int added = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendState(client);
    } else {
        add(client, state, id);
        added = 1;
    }
    return added;
}

CHBMOSTControlResponseEvent *CHBMOSTControlStub::createResponse(const CHBStubClient &client)
{
    return new CHBMOSTControlResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSGTMCRequestEvent *CSGTMCProxy::createRequest(int kind)
{
    return new CSGTMCRequestEvent(address(), kind);
}

CSGMapAppRequestEvent *CSGMapAppProxy::createRequest(int kind)
{
    return new CSGMapAppRequestEvent(address(), kind);
}

CSGNavRouteMemoryRequestEvent *CSGNavRouteMemoryProxy::createRequest(int kind)
{
    return new CSGNavRouteMemoryRequestEvent(address(), kind);
}

void CSGSActiveHMIStub::sendState(const CHBStubClient &client)
{
    CSGSActiveHMIResponseEvent *event = new CSGSActiveHMIResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CSGSActiveHMIStub::subscribe(CHBStubClient &client, unsigned id, int state)
{
    int added = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendState(client);
    } else {
        add(client, state, id);
        added = 1;
    }
    return added;
}

CSGSActiveHMIResponseEvent *CSGSActiveHMIStub::createResponse(const CHBStubClient &client)
{
    return new CSGSActiveHMIResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

void CSGSNavStub::sendState(const CHBStubClient &client)
{
    CSGSNavResponseEvent *event = new CSGSNavResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CSGSNavStub::subscribe(CHBStubClient &client, unsigned id, int state)
{
    int added = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendState(client);
    } else {
        add(client, state, id);
        added = 1;
    }
    return added;
}

CSGSNavResponseEvent *CSGSNavStub::createResponse(const CHBStubClient &client)
{
    return new CSGSNavResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSGSNavRequestEvent *CSGSNavProxy::createRequest(int kind)
{
    return new CSGSNavRequestEvent(address(), kind);
}

void CHBSyncRoutingStub::sendState(const CHBStubClient &client)
{
    CHBSyncRoutingResponseEvent *event = new CHBSyncRoutingResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CHBSyncRoutingStub::subscribe(CHBStubClient &client, unsigned id, int state)
{
    int added = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendState(client);
    } else {
        add(client, state, id);
        added = 1;
    }
    return added;
}

CHBSyncRoutingResponseEvent *CHBSyncRoutingStub::createResponse(const CHBStubClient &client)
{
    return new CHBSyncRoutingResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CHBSyncRoutingRequestEvent *CHBSyncRoutingProxy::createRequest(int kind)
{
    return new CHBSyncRoutingRequestEvent(address(), kind);
}

void CHBNetBlockInformationStub::sendState(const CHBStubClient &client)
{
    CHBNetBlockInformationResponseEvent *event = new CHBNetBlockInformationResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CHBNetBlockInformationStub::subscribe(CHBStubClient &client, unsigned id, int state)
{
    int added = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendState(client);
    } else {
        add(client, state, id);
        added = 1;
    }
    return added;
}

CHBNetBlockInformationResponseEvent *CHBNetBlockInformationStub::createResponse(const CHBStubClient &client)
{
    return new CHBNetBlockInformationResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CHBNetBlockInformationRequestEvent *CHBNetBlockInformationProxy::createRequest(int kind)
{
    return new CHBNetBlockInformationRequestEvent(address(), kind);
}

void CHBMOSTDiagnosticsStub::sendState(const CHBStubClient &client)
{
    CHBMOSTDiagnosticsResponseEvent *event = new CHBMOSTDiagnosticsResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CHBMOSTDiagnosticsStub::subscribe(CHBStubClient &client, unsigned id, int state)
{
    int added = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendState(client);
    } else {
        add(client, state, id);
        added = 1;
    }
    return added;
}

CHBMOSTDiagnosticsResponseEvent *CHBMOSTDiagnosticsStub::createResponse(const CHBStubClient &client)
{
    return new CHBMOSTDiagnosticsResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

void CSGNetworkMasterDiagnosticsStub::sendState(const CHBStubClient &client)
{
    CSGNetworkMasterDiagnosticsResponseEvent *event = new CSGNetworkMasterDiagnosticsResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CSGNetworkMasterDiagnosticsStub::subscribe(CHBStubClient &client, unsigned id, int state)
{
    int added = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendState(client);
    } else {
        add(client, state, id);
        added = 1;
    }
    return added;
}

CSGNetworkMasterDiagnosticsResponseEvent *CSGNetworkMasterDiagnosticsStub::createResponse(const CHBStubClient &client)
{
    return new CSGNetworkMasterDiagnosticsResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSGNetworkMasterDiagnosticsClientRequestEvent *CSGNetworkMasterDiagnosticsClientProxy::createRequest(int kind)
{
    return new CSGNetworkMasterDiagnosticsClientRequestEvent(address(), kind);
}

CSNavOnOffShutDownServiceResponseEvent *CSNavOnOffShutDownServiceStub::createResponse(const CHBStubClient &client)
{
    return new CSNavOnOffShutDownServiceResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSNavOnOffShutDownServiceRequestEvent *CSNavOnOffShutDownServiceProxy::createRequest(int kind)
{
    return new CSNavOnOffShutDownServiceRequestEvent(address(), kind);
}

CSNCTMCTunerRequestEvent *CSNCTMCTunerProxy::createRequest(int kind)
{
    return new CSNCTMCTunerRequestEvent(address(), kind);
}

CSNCSDTPResponseEvent *CSNCSDTPStub::createResponse(const CHBStubClient &client)
{
    return new CSNCSDTPResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSNCSDTPRequestEvent *CSNCSDTPProxy::createRequest(int kind)
{
    return new CSNCSDTPRequestEvent(address(), kind);
}

CSNCPowerOnOffResponseEvent *CSNCPowerOnOffStub::createResponse(const CHBStubClient &client)
{
    return new CSNCPowerOnOffResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSNCPowerOnOffRequestEvent *CSNCPowerOnOffProxy::createRequest(int kind)
{
    return new CSNCPowerOnOffRequestEvent(address(), kind);
}

CSNCNavStatusControlResponseEvent *CSNCNavStatusControlStub::createResponse(const CHBStubClient &client)
{
    return new CSNCNavStatusControlResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSNCNavSpeechOutputResponseEvent *CSNCNavSpeechOutputStub::createResponse(const CHBStubClient &client)
{
    return new CSNCNavSpeechOutputResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSNCNavRouteGuidanceResponseEvent *CSNCNavRouteGuidanceStub::createResponse(const CHBStubClient &client)
{
    return new CSNCNavRouteGuidanceResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

void CSNCNavRouteStub::sendState(const CHBStubClient &client)
{
    CSNCNavRouteResponseEvent *event = new CSNCNavRouteResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CSNCNavRouteStub::subscribe(CHBStubClient &client, unsigned id, int state)
{
    int added = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendState(client);
    } else {
        add(client, state, id);
        added = 1;
    }
    return added;
}

CSNCNavRouteResponseEvent *CSNCNavRouteStub::createResponse(const CHBStubClient &client)
{
    return new CSNCNavRouteResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSNCNavPositioningResponseEvent *CSNCNavPositioningStub::createResponse(const CHBStubClient &client)
{
    return new CSNCNavPositioningResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSNCNavLocationInputResponseEvent *CSNCNavLocationInputStub::createResponse(const CHBStubClient &client)
{
    return new CSNCNavLocationInputResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSNCNavMapRouteDisplayResponseEvent *CSNCNavMapRouteDisplayStub::createResponse(const CHBStubClient &client)
{
    return new CSNCNavMapRouteDisplayResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSNCNavMapResponseEvent *CSNCNavMapStub::createResponse(const CHBStubClient &client)
{
    return new CSNCNavMapResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSNCNavTrailMgtResponseEvent *CSNCNavTrailMgtStub::createResponse(const CHBStubClient &client)
{
    return new CSNCNavTrailMgtResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSNCWPNavigationResponseEvent *CSNCWPNavigationStub::createResponse(const CHBStubClient &client)
{
    return new CSNCWPNavigationResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}
