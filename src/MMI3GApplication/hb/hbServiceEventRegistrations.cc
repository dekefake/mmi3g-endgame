/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBEventType sDSIServiceResponseEventType __asm__("d_09cf6220");
extern CHBSerializationID sDSIServiceResponseEventID __asm__("d_09cf6214");
extern const char sDSIServiceResponseEventName[] __asm__("s_095d6a70");
CHBEventCreator createDSIServiceResponseEvent __asm__("FUN_087039d4");
void registerDSIServiceResponseEvent(int initialize, int priority) __asm__("FUN_08703a4c");

extern CHBEventType sDSIServiceRequestEventType __asm__("d_09cf6230");
extern CHBSerializationID sDSIServiceRequestEventID __asm__("d_09cf6224");
extern const char sDSIServiceRequestEventName[] __asm__("s_095d6ab8");
CHBEventCreator createDSIServiceRequestEvent __asm__("FUN_08703cc4");
void registerDSIServiceRequestEvent(int initialize, int priority) __asm__("FUN_08703cfc");

extern CHBEventType sDSIShellResponseEventType __asm__("d_09cf6310");
extern CHBSerializationID sDSIShellResponseEventID __asm__("d_09cf6304");
extern const char sDSIShellResponseEventName[] __asm__("s_095d74f8");
CHBEventCreator createDSIShellResponseEvent __asm__("FUN_08706438");
void registerDSIShellResponseEvent(int initialize, int priority) __asm__("FUN_087064b0");

extern CHBEventType sDSIShellRequestEventType __asm__("d_09cf6320");
extern CHBSerializationID sDSIShellRequestEventID __asm__("d_09cf6314");
extern const char sDSIShellRequestEventName[] __asm__("s_095d753c");
CHBEventCreator createDSIShellRequestEvent __asm__("FUN_087067c8");
void registerDSIShellRequestEvent(int initialize, int priority) __asm__("FUN_08706800");

extern CHBEventType sSPPersistenceEngineeringResponseEventType __asm__("d_09cf635c");
extern CHBSerializationID sSPPersistenceEngineeringResponseEventID __asm__("d_09cf6350");
extern const char sSPPersistenceEngineeringResponseEventName[] __asm__("s_095d7688");
CHBEventCreator createSPPersistenceEngineeringResponseEvent __asm__("FUN_087073b4");
void registerSPPersistenceEngineeringResponseEvent(int initialize, int priority) __asm__("FUN_0870742c");

extern CHBEventType sSPPersistenceEngineeringRequestEventType __asm__("d_09cf636c");
extern CHBSerializationID sSPPersistenceEngineeringRequestEventID __asm__("d_09cf6360");
extern const char sSPPersistenceEngineeringRequestEventName[] __asm__("s_095d76dc");
CHBEventCreator createSPPersistenceEngineeringRequestEvent __asm__("FUN_08707738");
void registerSPPersistenceEngineeringRequestEvent(int initialize, int priority) __asm__("FUN_08707770");

extern CHBEventType sSPHKeyPanelResponseEventType __asm__("d_09cf63ac");
extern CHBSerializationID sSPHKeyPanelResponseEventID __asm__("d_09cf63a0");
extern const char sSPHKeyPanelResponseEventName[] __asm__("s_095d7840");
CHBEventCreator createSPHKeyPanelResponseEvent __asm__("FUN_08708d08");
void registerSPHKeyPanelResponseEvent(int initialize, int priority) __asm__("FUN_08708d80");

extern CHBEventType sSPHKeyPanelRequestEventType __asm__("d_09cf63bc");
extern CHBSerializationID sSPHKeyPanelRequestEventID __asm__("d_09cf63b0");
extern const char sSPHKeyPanelRequestEventName[] __asm__("s_095d7888");
CHBEventCreator createSPHKeyPanelRequestEvent __asm__("FUN_08709038");
void registerSPHKeyPanelRequestEvent(int initialize, int priority) __asm__("FUN_08709070");

extern CHBEventType sSPHNavigationResponseEventType __asm__("d_09cf63fc");
extern CHBSerializationID sSPHNavigationResponseEventID __asm__("d_09cf63f0");
extern const char sSPHNavigationResponseEventName[] __asm__("s_095d80a8");
CHBEventCreator createSPHNavigationResponseEvent __asm__("FUN_08716df0");
void registerSPHNavigationResponseEvent(int initialize, int priority) __asm__("FUN_0871771c");

extern CHBEventType sSPHNavigationRequestEventType __asm__("d_09cf640c");
extern CHBSerializationID sSPHNavigationRequestEventID __asm__("d_09cf6400");
extern const char sSPHNavigationRequestEventName[] __asm__("s_095d810c");
CHBEventCreator createSPHNavigationRequestEvent __asm__("FUN_08718840");
void registerSPHNavigationRequestEvent(int initialize, int priority) __asm__("FUN_08718878");

extern CHBEventType sSPHPersistenceResponseEventType __asm__("d_09cf6448");
extern CHBSerializationID sSPHPersistenceResponseEventID __asm__("d_09cf643c");
extern const char sSPHPersistenceResponseEventName[] __asm__("s_095d8468");
CHBEventCreator createSPHPersistenceResponseEvent __asm__("FUN_0871ab48");
void registerSPHPersistenceResponseEvent(int initialize, int priority) __asm__("FUN_0871ab80");

extern CHBEventType sSPHPersistenceRequestEventType __asm__("d_09cf6458");
extern CHBSerializationID sSPHPersistenceRequestEventID __asm__("d_09cf644c");
extern const char sSPHPersistenceRequestEventName[] __asm__("s_095d84d0");
CHBEventCreator createSPHPersistenceRequestEvent __asm__("FUN_0871b040");
void registerSPHPersistenceRequestEvent(int initialize, int priority) __asm__("FUN_0871b078");

extern CHBEventType sSPHStartupResponseEventType __asm__("d_09cf64e0");
extern CHBSerializationID sSPHStartupResponseEventID __asm__("d_09cf64d4");
extern const char sSPHStartupResponseEventName[] __asm__("s_095d8888");
CHBEventCreator createSPHStartupResponseEvent __asm__("FUN_0871eb28");
void registerSPHStartupResponseEvent(int initialize, int priority) __asm__("FUN_0871eba0");

extern CHBEventType sSPHStartupRequestEventType __asm__("d_09cf64f0");
extern CHBSerializationID sSPHStartupRequestEventID __asm__("d_09cf64e4");
extern const char sSPHStartupRequestEventName[] __asm__("s_095d88d0");
CHBEventCreator createSPHStartupRequestEvent __asm__("FUN_0871ee40");
void registerSPHStartupRequestEvent(int initialize, int priority) __asm__("FUN_0871ee78");

extern CHBEventType sSPHSwdlDeviceInfoResponseEventType __asm__("d_09cf6530");
extern CHBSerializationID sSPHSwdlDeviceInfoResponseEventID __asm__("d_09cf6524");
extern const char sSPHSwdlDeviceInfoResponseEventName[] __asm__("s_095d8c74");
CHBEventCreator createSPHSwdlDeviceInfoResponseEvent __asm__("FUN_08722570");
void registerSPHSwdlDeviceInfoResponseEvent(int initialize, int priority) __asm__("FUN_087225a8");

extern CHBEventType sSPHSwdlDeviceInfoRequestEventType __asm__("d_09cf6540");
extern CHBSerializationID sSPHSwdlDeviceInfoRequestEventID __asm__("d_09cf6534");
extern const char sSPHSwdlDeviceInfoRequestEventName[] __asm__("s_095d8cc0");
CHBEventCreator createSPHSwdlDeviceInfoRequestEvent __asm__("FUN_087228a8");
void registerSPHSwdlDeviceInfoRequestEvent(int initialize, int priority) __asm__("FUN_087228e0");

extern CHBEventType sSPHSwdlLoggingResponseEventType __asm__("d_09cf6580");
extern CHBSerializationID sSPHSwdlLoggingResponseEventID __asm__("d_09cf6574");
extern const char sSPHSwdlLoggingResponseEventName[] __asm__("s_095d8f78");
CHBEventCreator createSPHSwdlLoggingResponseEvent __asm__("FUN_08724f48");
void registerSPHSwdlLoggingResponseEvent(int initialize, int priority) __asm__("FUN_08724f80");

extern CHBEventType sSPHSwdlLoggingRequestEventType __asm__("d_09cf6590");
extern CHBSerializationID sSPHSwdlLoggingRequestEventID __asm__("d_09cf6584");
extern const char sSPHSwdlLoggingRequestEventName[] __asm__("s_095d8fc4");
CHBEventCreator createSPHSwdlLoggingRequestEvent __asm__("FUN_08725298");
void registerSPHSwdlLoggingRequestEvent(int initialize, int priority) __asm__("FUN_087252d0");

extern CHBEventType sSPHSwdlProgressResponseEventType __asm__("d_09cf65d0");
extern CHBSerializationID sSPHSwdlProgressResponseEventID __asm__("d_09cf65c4");
extern const char sSPHSwdlProgressResponseEventName[] __asm__("s_095d9260");
CHBEventCreator createSPHSwdlProgressResponseEvent __asm__("FUN_08727ae8");
void registerSPHSwdlProgressResponseEvent(int initialize, int priority) __asm__("FUN_08727cb8");

extern CHBEventType sSPHSwdlProgressRequestEventType __asm__("d_09cf65e0");
extern CHBSerializationID sSPHSwdlProgressRequestEventID __asm__("d_09cf65d4");
extern const char sSPHSwdlProgressRequestEventName[] __asm__("s_095d92ac");
CHBEventCreator createSPHSwdlProgressRequestEvent __asm__("FUN_0872801c");
void registerSPHSwdlProgressRequestEvent(int initialize, int priority) __asm__("FUN_08728054");

extern CHBEventType sSPHSwdlSelectionResponseEventType __asm__("d_09cf6620");
extern CHBSerializationID sSPHSwdlSelectionResponseEventID __asm__("d_09cf6614");
extern const char sSPHSwdlSelectionResponseEventName[] __asm__("s_095d97ec");
CHBEventCreator createSPHSwdlSelectionResponseEvent __asm__("FUN_0872dc70");
void registerSPHSwdlSelectionResponseEvent(int initialize, int priority) __asm__("FUN_0872df60");

extern CHBEventType sSPHSwdlSelectionRequestEventType __asm__("d_09cf6630");
extern CHBSerializationID sSPHSwdlSelectionRequestEventID __asm__("d_09cf6624");
extern const char sSPHSwdlSelectionRequestEventName[] __asm__("s_095d9858");
CHBEventCreator createSPHSwdlSelectionRequestEvent __asm__("FUN_0872e4a4");
void registerSPHSwdlSelectionRequestEvent(int initialize, int priority) __asm__("FUN_0872e4dc");

extern CHBEventType sSPHSWDownloadResponseEventType __asm__("d_09cf6648");
extern CHBSerializationID sSPHSWDownloadResponseEventID __asm__("d_09cf663c");
extern const char sSPHSWDownloadResponseEventName[] __asm__("s_095d994c");
CHBEventCreator createSPHSWDownloadResponseEvent __asm__("FUN_0873029c");
void registerSPHSWDownloadResponseEvent(int initialize, int priority) __asm__("FUN_087302d4");

extern CHBEventType sSPHSWDownloadRequestEventType __asm__("d_09cf6658");
extern CHBSerializationID sSPHSWDownloadRequestEventID __asm__("d_09cf664c");
extern const char sSPHSWDownloadRequestEventName[] __asm__("s_095d99b0");
CHBEventCreator createSPHSWDownloadRequestEvent __asm__("FUN_0873068c");
void registerSPHSWDownloadRequestEvent(int initialize, int priority) __asm__("FUN_087306c4");

extern CHBEventType sSPHTelephonyResponseEventType __asm__("d_09cf6694");
extern CHBSerializationID sSPHTelephonyResponseEventID __asm__("d_09cf6688");
extern const char sSPHTelephonyResponseEventName[] __asm__("s_095d9d54");
CHBEventCreator createSPHTelephonyResponseEvent __asm__("FUN_087354b8");
void registerSPHTelephonyResponseEvent(int initialize, int priority) __asm__("FUN_08735814");

extern CHBEventType sSPHTelephonyRequestEventType __asm__("d_09cf66a4");
extern CHBSerializationID sSPHTelephonyRequestEventID __asm__("d_09cf6698");
extern const char sSPHTelephonyRequestEventName[] __asm__("s_095d9db8");
CHBEventCreator createSPHTelephonyRequestEvent __asm__("FUN_08736284");
void registerSPHTelephonyRequestEvent(int initialize, int priority) __asm__("FUN_087362bc");

extern CHBEventType sSPHOnOffResponseEventType __asm__("d_09cf76d8");
extern CHBSerializationID sSPHOnOffResponseEventID __asm__("d_09cf76cc");
extern const char sSPHOnOffResponseEventName[] __asm__("s_095e54cc");
CHBEventCreator createSPHOnOffResponseEvent __asm__("FUN_08769694");
void registerSPHOnOffResponseEvent(int initialize, int priority) __asm__("FUN_087696cc");

extern CHBEventType sSPHOnOffRequestEventType __asm__("d_09cf76e8");
extern CHBSerializationID sSPHOnOffRequestEventID __asm__("d_09cf76dc");
extern const char sSPHOnOffRequestEventName[] __asm__("s_095e5510");
CHBEventCreator createSPHOnOffRequestEvent __asm__("FUN_08769a08");
void registerSPHOnOffRequestEvent(int initialize, int priority) __asm__("FUN_08769a40");

extern CHBEventType sSGOnOffResponseEventType __asm__("d_09cf7728");
extern CHBSerializationID sSGOnOffResponseEventID __asm__("d_09cf771c");
extern const char sSGOnOffResponseEventName[] __asm__("s_095e5850");
CHBEventCreator createSGOnOffResponseEvent __asm__("FUN_0876c9d4");
void registerSGOnOffResponseEvent(int initialize, int priority) __asm__("FUN_0876ca4c");

extern CHBEventType sSGOnOffRequestEventType __asm__("d_09cf7738");
extern CHBSerializationID sSGOnOffRequestEventID __asm__("d_09cf772c");
extern const char sSGOnOffRequestEventName[] __asm__("s_095e5894");
CHBEventCreator createSGOnOffRequestEvent __asm__("FUN_0876ce94");
void registerSGOnOffRequestEvent(int initialize, int priority) __asm__("FUN_0876cecc");

void registerDSIServiceResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sDSIServiceResponseEventType, sDSIServiceResponseEventID, sDSIServiceResponseEventName, createDSIServiceResponseEvent);
}

void registerDSIServiceRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sDSIServiceRequestEventType, sDSIServiceRequestEventID, sDSIServiceRequestEventName, createDSIServiceRequestEvent);
}

void registerDSIShellResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sDSIShellResponseEventType, sDSIShellResponseEventID, sDSIShellResponseEventName, createDSIShellResponseEvent);
}

void registerDSIShellRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sDSIShellRequestEventType, sDSIShellRequestEventID, sDSIShellRequestEventName, createDSIShellRequestEvent);
}

void registerSPPersistenceEngineeringResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPPersistenceEngineeringResponseEventType, sSPPersistenceEngineeringResponseEventID, sSPPersistenceEngineeringResponseEventName, createSPPersistenceEngineeringResponseEvent);
}

void registerSPPersistenceEngineeringRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPPersistenceEngineeringRequestEventType, sSPPersistenceEngineeringRequestEventID, sSPPersistenceEngineeringRequestEventName, createSPPersistenceEngineeringRequestEvent);
}

void registerSPHKeyPanelResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPHKeyPanelResponseEventType, sSPHKeyPanelResponseEventID, sSPHKeyPanelResponseEventName, createSPHKeyPanelResponseEvent);
}

void registerSPHKeyPanelRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPHKeyPanelRequestEventType, sSPHKeyPanelRequestEventID, sSPHKeyPanelRequestEventName, createSPHKeyPanelRequestEvent);
}

void registerSPHNavigationResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPHNavigationResponseEventType, sSPHNavigationResponseEventID, sSPHNavigationResponseEventName, createSPHNavigationResponseEvent);
}

void registerSPHNavigationRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPHNavigationRequestEventType, sSPHNavigationRequestEventID, sSPHNavigationRequestEventName, createSPHNavigationRequestEvent);
}

void registerSPHPersistenceResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPHPersistenceResponseEventType, sSPHPersistenceResponseEventID, sSPHPersistenceResponseEventName, createSPHPersistenceResponseEvent);
}

void registerSPHPersistenceRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPHPersistenceRequestEventType, sSPHPersistenceRequestEventID, sSPHPersistenceRequestEventName, createSPHPersistenceRequestEvent);
}

void registerSPHStartupResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPHStartupResponseEventType, sSPHStartupResponseEventID, sSPHStartupResponseEventName, createSPHStartupResponseEvent);
}

void registerSPHStartupRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPHStartupRequestEventType, sSPHStartupRequestEventID, sSPHStartupRequestEventName, createSPHStartupRequestEvent);
}

void registerSPHSwdlDeviceInfoResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPHSwdlDeviceInfoResponseEventType, sSPHSwdlDeviceInfoResponseEventID, sSPHSwdlDeviceInfoResponseEventName, createSPHSwdlDeviceInfoResponseEvent);
}

void registerSPHSwdlDeviceInfoRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPHSwdlDeviceInfoRequestEventType, sSPHSwdlDeviceInfoRequestEventID, sSPHSwdlDeviceInfoRequestEventName, createSPHSwdlDeviceInfoRequestEvent);
}

void registerSPHSwdlLoggingResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPHSwdlLoggingResponseEventType, sSPHSwdlLoggingResponseEventID, sSPHSwdlLoggingResponseEventName, createSPHSwdlLoggingResponseEvent);
}

void registerSPHSwdlLoggingRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPHSwdlLoggingRequestEventType, sSPHSwdlLoggingRequestEventID, sSPHSwdlLoggingRequestEventName, createSPHSwdlLoggingRequestEvent);
}

void registerSPHSwdlProgressResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPHSwdlProgressResponseEventType, sSPHSwdlProgressResponseEventID, sSPHSwdlProgressResponseEventName, createSPHSwdlProgressResponseEvent);
}

void registerSPHSwdlProgressRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPHSwdlProgressRequestEventType, sSPHSwdlProgressRequestEventID, sSPHSwdlProgressRequestEventName, createSPHSwdlProgressRequestEvent);
}

void registerSPHSwdlSelectionResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPHSwdlSelectionResponseEventType, sSPHSwdlSelectionResponseEventID, sSPHSwdlSelectionResponseEventName, createSPHSwdlSelectionResponseEvent);
}

void registerSPHSwdlSelectionRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPHSwdlSelectionRequestEventType, sSPHSwdlSelectionRequestEventID, sSPHSwdlSelectionRequestEventName, createSPHSwdlSelectionRequestEvent);
}

void registerSPHSWDownloadResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPHSWDownloadResponseEventType, sSPHSWDownloadResponseEventID, sSPHSWDownloadResponseEventName, createSPHSWDownloadResponseEvent);
}

void registerSPHSWDownloadRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPHSWDownloadRequestEventType, sSPHSWDownloadRequestEventID, sSPHSWDownloadRequestEventName, createSPHSWDownloadRequestEvent);
}

void registerSPHTelephonyResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPHTelephonyResponseEventType, sSPHTelephonyResponseEventID, sSPHTelephonyResponseEventName, createSPHTelephonyResponseEvent);
}

void registerSPHTelephonyRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPHTelephonyRequestEventType, sSPHTelephonyRequestEventID, sSPHTelephonyRequestEventName, createSPHTelephonyRequestEvent);
}

void registerSPHOnOffResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPHOnOffResponseEventType, sSPHOnOffResponseEventID, sSPHOnOffResponseEventName, createSPHOnOffResponseEvent);
}

void registerSPHOnOffRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSPHOnOffRequestEventType, sSPHOnOffRequestEventID, sSPHOnOffRequestEventName, createSPHOnOffRequestEvent);
}

void registerSGOnOffResponseEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSGOnOffResponseEventType, sSGOnOffResponseEventID, sSGOnOffResponseEventName, createSGOnOffResponseEvent);
}

void registerSGOnOffRequestEvent(int initialize, int priority)
{
    registerStaticEvent(initialize, priority, sSGOnOffRequestEventType, sSGOnOffRequestEventID, sSGOnOffRequestEventName, createSGOnOffRequestEvent);
}
