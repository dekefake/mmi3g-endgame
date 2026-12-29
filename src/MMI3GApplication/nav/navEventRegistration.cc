/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBEventType hBServiceResponseEventType __asm__("d_09a6b1c8");
extern CHBSerializationID hBServiceResponseEventID __asm__("d_09a6b1bc");
extern const char hBServiceResponseEventName[] __asm__("s_093d4a78");
CHBEventCreator createHBServiceResponseEvent __asm__("FUN_0806ea48");
void registerHBServiceResponseEvent(int initialize, int priority) __asm__("FUN_0806eac0");

extern CHBEventType hBTerminateRequestEventType __asm__("d_09a6b850");
extern CHBSerializationID hBTerminateRequestEventID __asm__("d_09a6b844");
extern const char hBTerminateRequestEventName[] __asm__("s_093d77d8");
CHBEventCreator createHBTerminateRequestEvent __asm__("FUN_0809253c");
void registerHBTerminateRequestEvent(int initialize, int priority) __asm__("FUN_08092574");

extern CHBEventType hBErrorNotificationEventType __asm__("d_09a6b860");
extern CHBSerializationID hBErrorNotificationEventID __asm__("d_09a6b854");
extern const char hBErrorNotificationEventName[] __asm__("s_093d7834");
CHBEventCreator createHBErrorNotificationEvent __asm__("FUN_0809292c");
void registerHBErrorNotificationEvent(int initialize, int priority) __asm__("FUN_08092964");

extern CHBEventType hBComponentLoadNotificationEventType __asm__("d_09a6b870");
extern CHBSerializationID hBComponentLoadNotificationEventID __asm__("d_09a6b864");
extern const char hBComponentLoadNotificationEventName[] __asm__("s_093d7890");
CHBEventCreator createHBComponentLoadNotificationEvent __asm__("FUN_08092ddc");
void registerHBComponentLoadNotificationEvent(int initialize, int priority) __asm__("FUN_08092e14");

extern CHBEventType sGNavResponseEventType __asm__("d_09a6cbb8");
extern CHBSerializationID sGNavResponseEventID __asm__("d_09a6cbac");
extern const char sGNavResponseEventName[] __asm__("s_093e8c60");
CHBEventCreator createSGNavResponseEvent __asm__("FUN_0810b77c");
void registerSGNavResponseEvent(int initialize, int priority) __asm__("FUN_0810c2dc");

extern CHBEventType sGNavRequestEventType __asm__("d_09a6cbc8");
extern CHBSerializationID sGNavRequestEventID __asm__("d_09a6cbbc");
extern const char sGNavRequestEventName[] __asm__("s_093e8cb4");
CHBEventCreator createSGNavRequestEvent __asm__("FUN_0810d42c");
void registerSGNavRequestEvent(int initialize, int priority) __asm__("FUN_0810d464");

extern CHBEventType sGMapAppResponseEventType __asm__("d_09a6dcdc");
extern CHBSerializationID sGMapAppResponseEventID __asm__("d_09a6dcd0");
extern const char sGMapAppResponseEventName[] __asm__("s_09401108");
CHBEventCreator createSGMapAppResponseEvent __asm__("FUN_0816a6a0");
void registerSGMapAppResponseEvent(int initialize, int priority) __asm__("FUN_0816aab0");

extern CHBEventType sGMapAppRequestEventType __asm__("d_09a6dcec");
extern CHBSerializationID sGMapAppRequestEventID __asm__("d_09a6dce0");
extern const char sGMapAppRequestEventName[] __asm__("s_09401164");
CHBEventCreator createSGMapAppRequestEvent __asm__("FUN_0816c81c");
void registerSGMapAppRequestEvent(int initialize, int priority) __asm__("FUN_0816c854");

extern CHBEventType sGNavAppResponseEventType __asm__("d_09a6dd2c");
extern CHBSerializationID sGNavAppResponseEventID __asm__("d_09a6dd20");
extern const char sGNavAppResponseEventName[] __asm__("s_094017cc");
CHBEventCreator createSGNavAppResponseEvent __asm__("FUN_0817adf8");
void registerSGNavAppResponseEvent(int initialize, int priority) __asm__("FUN_0817b744");

extern CHBEventType sGNavAppRequestEventType __asm__("d_09a6dd3c");
extern CHBSerializationID sGNavAppRequestEventID __asm__("d_09a6dd30");
extern const char sGNavAppRequestEventName[] __asm__("s_09401828");
CHBEventCreator createSGNavAppRequestEvent __asm__("FUN_0817c4b0");
void registerSGNavAppRequestEvent(int initialize, int priority) __asm__("FUN_0817c4e8");

extern CHBEventType sGNavRouteMemoryResponseEventType __asm__("d_09a6dd54");
extern CHBSerializationID sGNavRouteMemoryResponseEventID __asm__("d_09a6dd48");
extern const char sGNavRouteMemoryResponseEventName[] __asm__("s_09401960");
CHBEventCreator createSGNavRouteMemoryResponseEvent __asm__("FUN_0817e8d4");
void registerSGNavRouteMemoryResponseEvent(int initialize, int priority) __asm__("FUN_0817eaec");

extern CHBEventType sGNavRouteMemoryRequestEventType __asm__("d_09a6dd64");
extern CHBSerializationID sGNavRouteMemoryRequestEventID __asm__("d_09a6dd58");
extern const char sGNavRouteMemoryRequestEventName[] __asm__("s_094019cc");
CHBEventCreator createSGNavRouteMemoryRequestEvent __asm__("FUN_0817f004");
void registerSGNavRouteMemoryRequestEvent(int initialize, int priority) __asm__("FUN_0817f03c");

extern CHBEventType sNCTMCTunerResponseEventType __asm__("d_09a75dd4");
extern CHBSerializationID sNCTMCTunerResponseEventID __asm__("d_09a75dc8");
extern const char sNCTMCTunerResponseEventName[] __asm__("s_09409754");
CHBEventCreator createSNCTMCTunerResponseEvent __asm__("FUN_081b38d4");
void registerSNCTMCTunerResponseEvent(int initialize, int priority) __asm__("FUN_081b3a18");

extern CHBEventType sNCTMCTunerRequestEventType __asm__("d_09a75de4");
extern CHBSerializationID sNCTMCTunerRequestEventID __asm__("d_09a75dd8");
extern const char sNCTMCTunerRequestEventName[] __asm__("s_0940979c");
CHBEventCreator createSNCTMCTunerRequestEvent __asm__("FUN_081b3d5c");
void registerSNCTMCTunerRequestEvent(int initialize, int priority) __asm__("FUN_081b3d94");

extern CHBEventType sNCNavStatusControlResponseEventType __asm__("d_09a760e8");
extern CHBSerializationID sNCNavStatusControlResponseEventID __asm__("d_09a760dc");
extern const char sNCNavStatusControlResponseEventName[] __asm__("s_0940e8c0");
CHBEventCreator createSNCNavStatusControlResponseEvent __asm__("FUN_081cdca8");
void registerSNCNavStatusControlResponseEvent(int initialize, int priority) __asm__("FUN_081cdf74");

extern CHBEventType sNCNavStatusControlRequestEventType __asm__("d_09a760f8");
extern CHBSerializationID sNCNavStatusControlRequestEventID __asm__("d_09a760ec");
extern const char sNCNavStatusControlRequestEventName[] __asm__("s_0940e910");
CHBEventCreator createSNCNavStatusControlRequestEvent __asm__("FUN_081ce3ec");
void registerSNCNavStatusControlRequestEvent(int initialize, int priority) __asm__("FUN_081ce424");

extern CHBEventType sNCNavSpeechOutputResponseEventType __asm__("d_09a76134");
extern CHBSerializationID sNCNavSpeechOutputResponseEventID __asm__("d_09a76128");
extern const char sNCNavSpeechOutputResponseEventName[] __asm__("s_0940ead8");
CHBEventCreator createSNCNavSpeechOutputResponseEvent __asm__("FUN_081cf524");
void registerSNCNavSpeechOutputResponseEvent(int initialize, int priority) __asm__("FUN_081cf6c8");

extern CHBEventType sNCNavSpeechOutputRequestEventType __asm__("d_09a76144");
extern CHBSerializationID sNCNavSpeechOutputRequestEventID __asm__("d_09a76138");
extern const char sNCNavSpeechOutputRequestEventName[] __asm__("s_0940eb28");
CHBEventCreator createSNCNavSpeechOutputRequestEvent __asm__("FUN_081cfa94");
void registerSNCNavSpeechOutputRequestEvent(int initialize, int priority) __asm__("FUN_081cfacc");

extern CHBEventType sNCNavRouteGuidanceResponseEventType __asm__("d_09a76180");
extern CHBSerializationID sNCNavRouteGuidanceResponseEventID __asm__("d_09a76174");
extern const char sNCNavRouteGuidanceResponseEventName[] __asm__("s_0940ed08");
CHBEventCreator createSNCNavRouteGuidanceResponseEvent __asm__("FUN_081d2308");
void registerSNCNavRouteGuidanceResponseEvent(int initialize, int priority) __asm__("FUN_081d2644");

extern CHBEventType sNCNavRouteGuidanceRequestEventType __asm__("d_09a76190");
extern CHBSerializationID sNCNavRouteGuidanceRequestEventID __asm__("d_09a76184");
extern const char sNCNavRouteGuidanceRequestEventName[] __asm__("s_0940ed58");
CHBEventCreator createSNCNavRouteGuidanceRequestEvent __asm__("FUN_081d2964");
void registerSNCNavRouteGuidanceRequestEvent(int initialize, int priority) __asm__("FUN_081d299c");

extern CHBEventType sNCNavRouteResponseEventType __asm__("d_09a761cc");
extern CHBSerializationID sNCNavRouteResponseEventID __asm__("d_09a761c0");
extern const char sNCNavRouteResponseEventName[] __asm__("s_0940f01c");
CHBEventCreator createSNCNavRouteResponseEvent __asm__("FUN_081d4d84");
void registerSNCNavRouteResponseEvent(int initialize, int priority) __asm__("FUN_081d5040");

extern CHBEventType sNCNavRouteRequestEventType __asm__("d_09a761dc");
extern CHBSerializationID sNCNavRouteRequestEventID __asm__("d_09a761d0");
extern const char sNCNavRouteRequestEventName[] __asm__("s_0940f07c");
CHBEventCreator createSNCNavRouteRequestEvent __asm__("FUN_081d58cc");
void registerSNCNavRouteRequestEvent(int initialize, int priority) __asm__("FUN_081d5904");

extern CHBEventType sNCNavPositioningResponseEventType __asm__("d_09a76218");
extern CHBSerializationID sNCNavPositioningResponseEventID __asm__("d_09a7620c");
extern const char sNCNavPositioningResponseEventName[] __asm__("s_0940f1e4");
CHBEventCreator createSNCNavPositioningResponseEvent __asm__("FUN_081d7744");
void registerSNCNavPositioningResponseEvent(int initialize, int priority) __asm__("FUN_081d77bc");

extern CHBEventType sNCNavPositioningRequestEventType __asm__("d_09a76228");
extern CHBSerializationID sNCNavPositioningRequestEventID __asm__("d_09a7621c");
extern const char sNCNavPositioningRequestEventName[] __asm__("s_0940f230");
CHBEventCreator createSNCNavPositioningRequestEvent __asm__("FUN_081d7b50");
void registerSNCNavPositioningRequestEvent(int initialize, int priority) __asm__("FUN_081d7b88");

extern CHBEventType sNCNavLocationInputResponseEventType __asm__("d_09a76264");
extern CHBSerializationID sNCNavLocationInputResponseEventID __asm__("d_09a76258");
extern const char sNCNavLocationInputResponseEventName[] __asm__("s_0940f4c0");
CHBEventCreator createSNCNavLocationInputResponseEvent __asm__("FUN_081d9ac0");
void registerSNCNavLocationInputResponseEvent(int initialize, int priority) __asm__("FUN_081d9da8");

extern CHBEventType sNCNavLocationInputRequestEventType __asm__("d_09a76274");
extern CHBSerializationID sNCNavLocationInputRequestEventID __asm__("d_09a76268");
extern const char sNCNavLocationInputRequestEventName[] __asm__("s_0940f530");
CHBEventCreator createSNCNavLocationInputRequestEvent __asm__("FUN_081da454");
void registerSNCNavLocationInputRequestEvent(int initialize, int priority) __asm__("FUN_081da48c");

extern CHBEventType sNCNavMapRouteDisplayResponseEventType __asm__("d_09a762b0");
extern CHBSerializationID sNCNavMapRouteDisplayResponseEventID __asm__("d_09a762a4");
extern const char sNCNavMapRouteDisplayResponseEventName[] __asm__("s_0940f690");
CHBEventCreator createSNCNavMapRouteDisplayResponseEvent __asm__("FUN_081db3c4");
void registerSNCNavMapRouteDisplayResponseEvent(int initialize, int priority) __asm__("FUN_081db43c");

extern CHBEventType sNCNavMapRouteDisplayRequestEventType __asm__("d_09a762c0");
extern CHBSerializationID sNCNavMapRouteDisplayRequestEventID __asm__("d_09a762b4");
extern const char sNCNavMapRouteDisplayRequestEventName[] __asm__("s_0940f704");
CHBEventCreator createSNCNavMapRouteDisplayRequestEvent __asm__("FUN_081db848");
void registerSNCNavMapRouteDisplayRequestEvent(int initialize, int priority) __asm__("FUN_081db880");

extern CHBEventType sNCNavMapResponseEventType __asm__("d_09a762fc");
extern CHBSerializationID sNCNavMapResponseEventID __asm__("d_09a762f0");
extern const char sNCNavMapResponseEventName[] __asm__("s_0940f858");
CHBEventCreator createSNCNavMapResponseEvent __asm__("FUN_081dcacc");
void registerSNCNavMapResponseEvent(int initialize, int priority) __asm__("FUN_081dcb44");

extern CHBEventType sNCNavMapRequestEventType __asm__("d_09a7630c");
extern CHBSerializationID sNCNavMapRequestEventID __asm__("d_09a76300");
extern const char sNCNavMapRequestEventName[] __asm__("s_0940f89c");
CHBEventCreator createSNCNavMapRequestEvent __asm__("FUN_081dcee4");
void registerSNCNavMapRequestEvent(int initialize, int priority) __asm__("FUN_081dcf1c");

extern CHBEventType sNCNavTrailMgtResponseEventType __asm__("d_09a76348");
extern CHBSerializationID sNCNavTrailMgtResponseEventID __asm__("d_09a7633c");
extern const char sNCNavTrailMgtResponseEventName[] __asm__("s_0940fa28");
CHBEventCreator createSNCNavTrailMgtResponseEvent __asm__("FUN_081dde6c");
void registerSNCNavTrailMgtResponseEvent(int initialize, int priority) __asm__("FUN_081ddee4");

extern CHBEventType sNCNavTrailMgtRequestEventType __asm__("d_09a76358");
extern CHBSerializationID sNCNavTrailMgtRequestEventID __asm__("d_09a7634c");
extern const char sNCNavTrailMgtRequestEventName[] __asm__("s_0940fa74");
CHBEventCreator createSNCNavTrailMgtRequestEvent __asm__("FUN_081de3d8");
void registerSNCNavTrailMgtRequestEvent(int initialize, int priority) __asm__("FUN_081de410");

extern CHBEventType sNCWPNavigationResponseEventType __asm__("d_09a76394");
extern CHBSerializationID sNCWPNavigationResponseEventID __asm__("d_09a76388");
extern const char sNCWPNavigationResponseEventName[] __asm__("s_0940fcbc");
CHBEventCreator createSNCWPNavigationResponseEvent __asm__("FUN_081e0bd8");
void registerSNCWPNavigationResponseEvent(int initialize, int priority) __asm__("FUN_081e0f3c");

extern CHBEventType sNCWPNavigationRequestEventType __asm__("d_09a763a4");
extern CHBSerializationID sNCWPNavigationRequestEventID __asm__("d_09a76398");
extern const char sNCWPNavigationRequestEventName[] __asm__("s_0940fd08");
CHBEventCreator createSNCWPNavigationRequestEvent __asm__("FUN_081e1498");
void registerSNCWPNavigationRequestEvent(int initialize, int priority) __asm__("FUN_081e14d0");

extern CHBEventType sGSActiveHMIResponseEventType __asm__("d_09d0fae4");
extern CHBSerializationID sGSActiveHMIResponseEventID __asm__("d_09d0fad8");
extern const char sGSActiveHMIResponseEventName[] __asm__("s_09851d68");
CHBEventCreator createSGSActiveHMIResponseEvent __asm__("FUN_08dce098");
void registerSGSActiveHMIResponseEvent(int initialize, int priority) __asm__("FUN_08dce128");

extern CHBEventType sGSActiveHMIRequestEventType __asm__("d_09d0faf4");
extern CHBSerializationID sGSActiveHMIRequestEventID __asm__("d_09d0fae8");
extern const char sGSActiveHMIRequestEventName[] __asm__("s_09851db0");
CHBEventCreator createSGSActiveHMIRequestEvent __asm__("FUN_08dce440");
void registerSGSActiveHMIRequestEvent(int initialize, int priority) __asm__("FUN_08dce478");

extern CHBEventType sGSNavResponseEventType __asm__("d_09d0fb34");
extern CHBSerializationID sGSNavResponseEventID __asm__("d_09d0fb28");
extern const char sGSNavResponseEventName[] __asm__("s_09852094");
CHBEventCreator createSGSNavResponseEvent __asm__("FUN_08dd1440");
void registerSGSNavResponseEvent(int initialize, int priority) __asm__("FUN_08dd1478");

extern CHBEventType sGSNavRequestEventType __asm__("d_09d0fb44");
extern CHBSerializationID sGSNavRequestEventID __asm__("d_09d0fb38");
extern const char sGSNavRequestEventName[] __asm__("s_098520ec");
CHBEventCreator createSGSNavRequestEvent __asm__("FUN_08dd1edc");
void registerSGSNavRequestEvent(int initialize, int priority) __asm__("FUN_08dd1f14");

extern CHBEventType sGMostSubsystemResponseEventType __asm__("d_09d0fbb0");
extern CHBSerializationID sGMostSubsystemResponseEventID __asm__("d_09d0fba4");
extern const char sGMostSubsystemResponseEventName[] __asm__("s_098524a4");
CHBEventCreator createSGMostSubsystemResponseEvent __asm__("FUN_08dd4598");
void registerSGMostSubsystemResponseEvent(int initialize, int priority) __asm__("FUN_08dd4610");

extern CHBEventType sGMostSubsystemRequestEventType __asm__("d_09d0fbc0");
extern CHBSerializationID sGMostSubsystemRequestEventID __asm__("d_09d0fbb4");
extern const char sGMostSubsystemRequestEventName[] __asm__("s_098524f0");
CHBEventCreator createSGMostSubsystemRequestEvent __asm__("FUN_08dd47cc");
void registerSGMostSubsystemRequestEvent(int initialize, int priority) __asm__("FUN_08dd4804");

extern CHBEventType hBSyncRoutingResponseEventType __asm__("d_09d1006c");
extern CHBSerializationID hBSyncRoutingResponseEventID __asm__("d_09d10060");
extern const char hBSyncRoutingResponseEventName[] __asm__("s_09858f70");
CHBEventCreator createHBSyncRoutingResponseEvent __asm__("FUN_08de8b6c");
void registerHBSyncRoutingResponseEvent(int initialize, int priority) __asm__("FUN_08de8be4");

extern CHBEventType hBSyncRoutingRequestEventType __asm__("d_09d1007c");
extern CHBSerializationID hBSyncRoutingRequestEventID __asm__("d_09d10070");
extern const char hBSyncRoutingRequestEventName[] __asm__("s_09858fb8");
CHBEventCreator createHBSyncRoutingRequestEvent __asm__("FUN_08de8f78");
void registerHBSyncRoutingRequestEvent(int initialize, int priority) __asm__("FUN_08de8fb0");

extern CHBEventType hBNetBlockInformationResponseEventType __asm__("d_09d100bc");
extern CHBSerializationID hBNetBlockInformationResponseEventID __asm__("d_09d100b0");
extern const char hBNetBlockInformationResponseEventName[] __asm__("s_0985920c");
CHBEventCreator createHBNetBlockInformationResponseEvent __asm__("FUN_08deb0b8");
void registerHBNetBlockInformationResponseEvent(int initialize, int priority) __asm__("FUN_08deb130");

extern CHBEventType hBNetBlockInformationRequestEventType __asm__("d_09d100cc");
extern CHBSerializationID hBNetBlockInformationRequestEventID __asm__("d_09d100c0");
extern const char hBNetBlockInformationRequestEventName[] __asm__("s_0985925c");
CHBEventCreator createHBNetBlockInformationRequestEvent __asm__("FUN_08deb4f8");
void registerHBNetBlockInformationRequestEvent(int initialize, int priority) __asm__("FUN_08deb530");

extern CHBEventType hBMOSTDiagnosticsResponseEventType __asm__("d_09d1010c");
extern CHBSerializationID hBMOSTDiagnosticsResponseEventID __asm__("d_09d10100");
extern const char hBMOSTDiagnosticsResponseEventName[] __asm__("s_09859428");
CHBEventCreator createHBMOSTDiagnosticsResponseEvent __asm__("FUN_08ded668");
void registerHBMOSTDiagnosticsResponseEvent(int initialize, int priority) __asm__("FUN_08ded6e0");

extern CHBEventType hBMOSTDiagnosticsRequestEventType __asm__("d_09d1011c");
extern CHBSerializationID hBMOSTDiagnosticsRequestEventID __asm__("d_09d10110");
extern const char hBMOSTDiagnosticsRequestEventName[] __asm__("s_09859494");
CHBEventCreator createHBMOSTDiagnosticsRequestEvent __asm__("FUN_08deda34");
void registerHBMOSTDiagnosticsRequestEvent(int initialize, int priority) __asm__("FUN_08deda6c");

extern CHBEventType sGNetworkMasterDiagnosticsResponseEventType __asm__("d_09d10134");
extern CHBSerializationID sGNetworkMasterDiagnosticsResponseEventID __asm__("d_09d10128");
extern const char sGNetworkMasterDiagnosticsResponseEventName[] __asm__("s_09859568");
CHBEventCreator createSGNetworkMasterDiagnosticsResponseEvent __asm__("FUN_08dee818");
void registerSGNetworkMasterDiagnosticsResponseEvent(int initialize, int priority) __asm__("FUN_08dee890");

extern CHBEventType sGNetworkMasterDiagnosticsRequestEventType __asm__("d_09d10144");
extern CHBSerializationID sGNetworkMasterDiagnosticsRequestEventID __asm__("d_09d10138");
extern const char sGNetworkMasterDiagnosticsRequestEventName[] __asm__("s_098595c0");
CHBEventCreator createSGNetworkMasterDiagnosticsRequestEvent __asm__("FUN_08deeb20");
void registerSGNetworkMasterDiagnosticsRequestEvent(int initialize, int priority) __asm__("FUN_08deeb58");

extern CHBEventType sGNetworkMasterDiagnosticsClientResponseEventType __asm__("d_09d10180");
extern CHBSerializationID sGNetworkMasterDiagnosticsClientResponseEventID __asm__("d_09d10174");
extern const char sGNetworkMasterDiagnosticsClientResponseEventName[] __asm__("s_09859730");
CHBEventCreator createSGNetworkMasterDiagnosticsClientResponseEvent __asm__("FUN_08def66c");
void registerSGNetworkMasterDiagnosticsClientResponseEvent(int initialize, int priority) __asm__("FUN_08def6e4");

extern CHBEventType sGNetworkMasterDiagnosticsClientRequestEventType __asm__("d_09d10190");
extern CHBSerializationID sGNetworkMasterDiagnosticsClientRequestEventID __asm__("d_09d10184");
extern const char sGNetworkMasterDiagnosticsClientRequestEventName[] __asm__("s_0985978c");
CHBEventCreator createSGNetworkMasterDiagnosticsClientRequestEvent __asm__("FUN_08def9c4");
void registerSGNetworkMasterDiagnosticsClientRequestEvent(int initialize, int priority) __asm__("FUN_08def9fc");

extern CHBEventType sNavOnOffShutDownServiceResponseEventType __asm__("d_09d11208");
extern CHBSerializationID sNavOnOffShutDownServiceResponseEventID __asm__("d_09d111fc");
extern const char sNavOnOffShutDownServiceResponseEventName[] __asm__("s_0986bda0");
CHBEventCreator createSNavOnOffShutDownServiceResponseEvent __asm__("FUN_08e45b6c");
void registerSNavOnOffShutDownServiceResponseEvent(int initialize, int priority) __asm__("FUN_08e45be4");

extern CHBEventType sNavOnOffShutDownServiceRequestEventType __asm__("d_09d11218");
extern CHBSerializationID sNavOnOffShutDownServiceRequestEventID __asm__("d_09d1120c");
extern const char sNavOnOffShutDownServiceRequestEventName[] __asm__("s_0986bdf4");
CHBEventCreator createSNavOnOffShutDownServiceRequestEvent __asm__("FUN_08e45dc4");
void registerSNavOnOffShutDownServiceRequestEvent(int initialize, int priority) __asm__("FUN_08e45dfc");

extern CHBEventType sNCSDTPResponseEventType __asm__("d_09d112e8");
extern CHBSerializationID sNCSDTPResponseEventID __asm__("d_09d112dc");
extern const char sNCSDTPResponseEventName[] __asm__("s_0986c9b4");
CHBEventCreator createSNCSDTPResponseEvent __asm__("FUN_08e4ca68");
void registerSNCSDTPResponseEvent(int initialize, int priority) __asm__("FUN_08e4caa0");

extern CHBEventType sNCSDTPRequestEventType __asm__("d_09d112f8");
extern CHBSerializationID sNCSDTPRequestEventID __asm__("d_09d112ec");
extern const char sNCSDTPRequestEventName[] __asm__("s_0986ca0c");
CHBEventCreator createSNCSDTPRequestEvent __asm__("FUN_08e4ce40");
void registerSNCSDTPRequestEvent(int initialize, int priority) __asm__("FUN_08e4ce78");

extern CHBEventType sNCPowerOnOffResponseEventType __asm__("d_09d11338");
extern CHBSerializationID sNCPowerOnOffResponseEventID __asm__("d_09d1132c");
extern const char sNCPowerOnOffResponseEventName[] __asm__("s_0986cb94");
CHBEventCreator createSNCPowerOnOffResponseEvent __asm__("FUN_08e4e090");
void registerSNCPowerOnOffResponseEvent(int initialize, int priority) __asm__("FUN_08e4e108");

extern CHBEventType sNCPowerOnOffRequestEventType __asm__("d_09d11348");
extern CHBSerializationID sNCPowerOnOffRequestEventID __asm__("d_09d1133c");
extern const char sNCPowerOnOffRequestEventName[] __asm__("s_0986cbdc");
CHBEventCreator createSNCPowerOnOffRequestEvent __asm__("FUN_08e4e380");
void registerSNCPowerOnOffRequestEvent(int initialize, int priority) __asm__("FUN_08e4e3b8");

void registerHBServiceResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBServiceResponseEventType, hBServiceResponseEventID, hBServiceResponseEventName, createHBServiceResponseEvent);
}

void registerHBTerminateRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBTerminateRequestEventType, hBTerminateRequestEventID, hBTerminateRequestEventName, createHBTerminateRequestEvent);
}

void registerHBErrorNotificationEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBErrorNotificationEventType, hBErrorNotificationEventID, hBErrorNotificationEventName, createHBErrorNotificationEvent);
}

void registerHBComponentLoadNotificationEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBComponentLoadNotificationEventType, hBComponentLoadNotificationEventID, hBComponentLoadNotificationEventName, createHBComponentLoadNotificationEvent);
}

void registerSGNavResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGNavResponseEventType, sGNavResponseEventID, sGNavResponseEventName, createSGNavResponseEvent);
}

void registerSGNavRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGNavRequestEventType, sGNavRequestEventID, sGNavRequestEventName, createSGNavRequestEvent);
}

void registerSGMapAppResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGMapAppResponseEventType, sGMapAppResponseEventID, sGMapAppResponseEventName, createSGMapAppResponseEvent);
}

void registerSGMapAppRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGMapAppRequestEventType, sGMapAppRequestEventID, sGMapAppRequestEventName, createSGMapAppRequestEvent);
}

void registerSGNavAppResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGNavAppResponseEventType, sGNavAppResponseEventID, sGNavAppResponseEventName, createSGNavAppResponseEvent);
}

void registerSGNavAppRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGNavAppRequestEventType, sGNavAppRequestEventID, sGNavAppRequestEventName, createSGNavAppRequestEvent);
}

void registerSGNavRouteMemoryResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGNavRouteMemoryResponseEventType, sGNavRouteMemoryResponseEventID, sGNavRouteMemoryResponseEventName, createSGNavRouteMemoryResponseEvent);
}

void registerSGNavRouteMemoryRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGNavRouteMemoryRequestEventType, sGNavRouteMemoryRequestEventID, sGNavRouteMemoryRequestEventName, createSGNavRouteMemoryRequestEvent);
}

void registerSNCTMCTunerResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNCTMCTunerResponseEventType, sNCTMCTunerResponseEventID, sNCTMCTunerResponseEventName, createSNCTMCTunerResponseEvent);
}

void registerSNCTMCTunerRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNCTMCTunerRequestEventType, sNCTMCTunerRequestEventID, sNCTMCTunerRequestEventName, createSNCTMCTunerRequestEvent);
}

void registerSNCNavStatusControlResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNCNavStatusControlResponseEventType, sNCNavStatusControlResponseEventID, sNCNavStatusControlResponseEventName, createSNCNavStatusControlResponseEvent);
}

void registerSNCNavStatusControlRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNCNavStatusControlRequestEventType, sNCNavStatusControlRequestEventID, sNCNavStatusControlRequestEventName, createSNCNavStatusControlRequestEvent);
}

void registerSNCNavSpeechOutputResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNCNavSpeechOutputResponseEventType, sNCNavSpeechOutputResponseEventID, sNCNavSpeechOutputResponseEventName, createSNCNavSpeechOutputResponseEvent);
}

void registerSNCNavSpeechOutputRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNCNavSpeechOutputRequestEventType, sNCNavSpeechOutputRequestEventID, sNCNavSpeechOutputRequestEventName, createSNCNavSpeechOutputRequestEvent);
}

void registerSNCNavRouteGuidanceResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNCNavRouteGuidanceResponseEventType, sNCNavRouteGuidanceResponseEventID, sNCNavRouteGuidanceResponseEventName, createSNCNavRouteGuidanceResponseEvent);
}

void registerSNCNavRouteGuidanceRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNCNavRouteGuidanceRequestEventType, sNCNavRouteGuidanceRequestEventID, sNCNavRouteGuidanceRequestEventName, createSNCNavRouteGuidanceRequestEvent);
}

void registerSNCNavRouteResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNCNavRouteResponseEventType, sNCNavRouteResponseEventID, sNCNavRouteResponseEventName, createSNCNavRouteResponseEvent);
}

void registerSNCNavRouteRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNCNavRouteRequestEventType, sNCNavRouteRequestEventID, sNCNavRouteRequestEventName, createSNCNavRouteRequestEvent);
}

void registerSNCNavPositioningResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNCNavPositioningResponseEventType, sNCNavPositioningResponseEventID, sNCNavPositioningResponseEventName, createSNCNavPositioningResponseEvent);
}

void registerSNCNavPositioningRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNCNavPositioningRequestEventType, sNCNavPositioningRequestEventID, sNCNavPositioningRequestEventName, createSNCNavPositioningRequestEvent);
}

void registerSNCNavLocationInputResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNCNavLocationInputResponseEventType, sNCNavLocationInputResponseEventID, sNCNavLocationInputResponseEventName, createSNCNavLocationInputResponseEvent);
}

void registerSNCNavLocationInputRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNCNavLocationInputRequestEventType, sNCNavLocationInputRequestEventID, sNCNavLocationInputRequestEventName, createSNCNavLocationInputRequestEvent);
}

void registerSNCNavMapRouteDisplayResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNCNavMapRouteDisplayResponseEventType, sNCNavMapRouteDisplayResponseEventID, sNCNavMapRouteDisplayResponseEventName, createSNCNavMapRouteDisplayResponseEvent);
}

void registerSNCNavMapRouteDisplayRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNCNavMapRouteDisplayRequestEventType, sNCNavMapRouteDisplayRequestEventID, sNCNavMapRouteDisplayRequestEventName, createSNCNavMapRouteDisplayRequestEvent);
}

void registerSNCNavMapResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNCNavMapResponseEventType, sNCNavMapResponseEventID, sNCNavMapResponseEventName, createSNCNavMapResponseEvent);
}

void registerSNCNavMapRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNCNavMapRequestEventType, sNCNavMapRequestEventID, sNCNavMapRequestEventName, createSNCNavMapRequestEvent);
}

void registerSNCNavTrailMgtResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNCNavTrailMgtResponseEventType, sNCNavTrailMgtResponseEventID, sNCNavTrailMgtResponseEventName, createSNCNavTrailMgtResponseEvent);
}

void registerSNCNavTrailMgtRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNCNavTrailMgtRequestEventType, sNCNavTrailMgtRequestEventID, sNCNavTrailMgtRequestEventName, createSNCNavTrailMgtRequestEvent);
}

void registerSNCWPNavigationResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNCWPNavigationResponseEventType, sNCWPNavigationResponseEventID, sNCWPNavigationResponseEventName, createSNCWPNavigationResponseEvent);
}

void registerSNCWPNavigationRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNCWPNavigationRequestEventType, sNCWPNavigationRequestEventID, sNCWPNavigationRequestEventName, createSNCWPNavigationRequestEvent);
}

void registerSGSActiveHMIResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGSActiveHMIResponseEventType, sGSActiveHMIResponseEventID, sGSActiveHMIResponseEventName, createSGSActiveHMIResponseEvent);
}

void registerSGSActiveHMIRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGSActiveHMIRequestEventType, sGSActiveHMIRequestEventID, sGSActiveHMIRequestEventName, createSGSActiveHMIRequestEvent);
}

void registerSGSNavResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGSNavResponseEventType, sGSNavResponseEventID, sGSNavResponseEventName, createSGSNavResponseEvent);
}

void registerSGSNavRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGSNavRequestEventType, sGSNavRequestEventID, sGSNavRequestEventName, createSGSNavRequestEvent);
}

void registerSGMostSubsystemResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGMostSubsystemResponseEventType, sGMostSubsystemResponseEventID, sGMostSubsystemResponseEventName, createSGMostSubsystemResponseEvent);
}

void registerSGMostSubsystemRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGMostSubsystemRequestEventType, sGMostSubsystemRequestEventID, sGMostSubsystemRequestEventName, createSGMostSubsystemRequestEvent);
}

void registerHBSyncRoutingResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBSyncRoutingResponseEventType, hBSyncRoutingResponseEventID, hBSyncRoutingResponseEventName, createHBSyncRoutingResponseEvent);
}

void registerHBSyncRoutingRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBSyncRoutingRequestEventType, hBSyncRoutingRequestEventID, hBSyncRoutingRequestEventName, createHBSyncRoutingRequestEvent);
}

void registerHBNetBlockInformationResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBNetBlockInformationResponseEventType, hBNetBlockInformationResponseEventID, hBNetBlockInformationResponseEventName, createHBNetBlockInformationResponseEvent);
}

void registerHBNetBlockInformationRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBNetBlockInformationRequestEventType, hBNetBlockInformationRequestEventID, hBNetBlockInformationRequestEventName, createHBNetBlockInformationRequestEvent);
}

void registerHBMOSTDiagnosticsResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBMOSTDiagnosticsResponseEventType, hBMOSTDiagnosticsResponseEventID, hBMOSTDiagnosticsResponseEventName, createHBMOSTDiagnosticsResponseEvent);
}

void registerHBMOSTDiagnosticsRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBMOSTDiagnosticsRequestEventType, hBMOSTDiagnosticsRequestEventID, hBMOSTDiagnosticsRequestEventName, createHBMOSTDiagnosticsRequestEvent);
}

void registerSGNetworkMasterDiagnosticsResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGNetworkMasterDiagnosticsResponseEventType, sGNetworkMasterDiagnosticsResponseEventID, sGNetworkMasterDiagnosticsResponseEventName, createSGNetworkMasterDiagnosticsResponseEvent);
}

void registerSGNetworkMasterDiagnosticsRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGNetworkMasterDiagnosticsRequestEventType, sGNetworkMasterDiagnosticsRequestEventID, sGNetworkMasterDiagnosticsRequestEventName, createSGNetworkMasterDiagnosticsRequestEvent);
}

void registerSGNetworkMasterDiagnosticsClientResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGNetworkMasterDiagnosticsClientResponseEventType, sGNetworkMasterDiagnosticsClientResponseEventID, sGNetworkMasterDiagnosticsClientResponseEventName, createSGNetworkMasterDiagnosticsClientResponseEvent);
}

void registerSGNetworkMasterDiagnosticsClientRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGNetworkMasterDiagnosticsClientRequestEventType, sGNetworkMasterDiagnosticsClientRequestEventID, sGNetworkMasterDiagnosticsClientRequestEventName, createSGNetworkMasterDiagnosticsClientRequestEvent);
}

void registerSNavOnOffShutDownServiceResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNavOnOffShutDownServiceResponseEventType, sNavOnOffShutDownServiceResponseEventID, sNavOnOffShutDownServiceResponseEventName, createSNavOnOffShutDownServiceResponseEvent);
}

void registerSNavOnOffShutDownServiceRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNavOnOffShutDownServiceRequestEventType, sNavOnOffShutDownServiceRequestEventID, sNavOnOffShutDownServiceRequestEventName, createSNavOnOffShutDownServiceRequestEvent);
}

void registerSNCSDTPResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNCSDTPResponseEventType, sNCSDTPResponseEventID, sNCSDTPResponseEventName, createSNCSDTPResponseEvent);
}

void registerSNCSDTPRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNCSDTPRequestEventType, sNCSDTPRequestEventID, sNCSDTPRequestEventName, createSNCSDTPRequestEvent);
}

void registerSNCPowerOnOffResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNCPowerOnOffResponseEventType, sNCPowerOnOffResponseEventID, sNCPowerOnOffResponseEventName, createSNCPowerOnOffResponseEvent);
}

void registerSNCPowerOnOffRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sNCPowerOnOffRequestEventType, sNCPowerOnOffRequestEventID, sNCPowerOnOffRequestEventName, createSNCPowerOnOffRequestEvent);
}
