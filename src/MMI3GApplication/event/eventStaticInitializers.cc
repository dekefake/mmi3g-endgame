/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBTraceInfo s_projectDsiCDSIShellSAConstructor __asm__("d_09cf62c8");
extern const char s_projectDsiCDSIShellSAConstructorName[] __asm__("s_095d714c");
extern CHBTraceInfo s_projectDsiCDSIShellSACreateProxy __asm__("d_09cf62bc");
extern const char s_projectDsiCDSIShellSACreateProxyName[] __asm__("s_095d7170");
extern CHBTraceInfo s_projectDsiCDSIShellSAFreeProxy __asm__("d_09cf62b0");
extern const char s_projectDsiCDSIShellSAFreeProxyName[] __asm__("s_095d7194");
extern CHBTraceInfo s_projectDsiCDSIShellSALoadComponent __asm__("d_09cf62a4");
extern const char s_projectDsiCDSIShellSALoadComponentName[] __asm__("s_095d71b8");
extern CHBTraceInfo s_projectDsiCDSIShellSASetNotification __asm__("d_09cf6298");
extern const char s_projectDsiCDSIShellSASetNotificationName[] __asm__("s_095d71e0");
extern CHBTraceInfo s_projectDsiCDSIShellSAClearNotification __asm__("d_09cf628c");
extern const char s_projectDsiCDSIShellSAClearNotificationName[] __asm__("s_095d7208");
extern CHBTraceInfo s_projectDsiCDSIShellSASetAllAsyncResponseNotifica __asm__("d_09cf6280");
extern const char s_projectDsiCDSIShellSASetAllAsyncResponseNotificaName[] __asm__("s_095d7234");
extern CHBTraceInfo s_projectDsiCDSIShellSASetAllAttributeNotification __asm__("d_09cf6274");
extern const char s_projectDsiCDSIShellSASetAllAttributeNotificationName[] __asm__("s_095d7270");
extern CHBTraceInfo s_projectDsiCDSIShellSASendSetNotificationsEvent __asm__("d_09cf6268");
extern const char s_projectDsiCDSIShellSASendSetNotificationsEventName[] __asm__("s_095d72a8");
extern CHBTraceInfo s_projectDsiCDSIShellSAProcessProxyEvent __asm__("d_09cf625c");
extern const char s_projectDsiCDSIShellSAProcessProxyEventName[] __asm__("s_095d72dc");
extern CHBTraceInfo s_projectDsiCDSIShellSAProcessChannelEvent __asm__("d_09cf6250");
extern const char s_projectDsiCDSIShellSAProcessChannelEventName[] __asm__("s_095d7308");
extern CHBTraceInfo s_projectDsiCDSIShellSAProcessRequestStreamEx __asm__("d_09cf6244");
extern const char s_projectDsiCDSIShellSAProcessRequestStreamExName[] __asm__("s_095d7334");
extern CHBTraceInfo s_projectDsiCDSIShellSAProcessServiceNotificationE __asm__("d_09cf6238");
extern const char s_projectDsiCDSIShellSAProcessServiceNotificationEName[] __asm__("s_095d7364");
extern CHBEventType s_CDSIShellSAMsgEvent __asm__("d_09cf6234");
extern const char s_CDSIShellSAMsgEventName[] __asm__("s_095d739c");
void initializeProjectDsiCDSIShellSAConstructorStatics(int initialize, int priority) __asm__("FUN_08704f9c");

void initializeProjectDsiCDSIShellSAConstructorStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_projectDsiCDSIShellSAConstructor, s_projectDsiCDSIShellSAConstructorName);
    if (int c = g)
        construct(s_projectDsiCDSIShellSACreateProxy, s_projectDsiCDSIShellSACreateProxyName);
    if (int c = g)
        construct(s_projectDsiCDSIShellSAFreeProxy, s_projectDsiCDSIShellSAFreeProxyName);
    if (int c = g)
        construct(s_projectDsiCDSIShellSALoadComponent, s_projectDsiCDSIShellSALoadComponentName);
    if (int c = g)
        construct(s_projectDsiCDSIShellSASetNotification, s_projectDsiCDSIShellSASetNotificationName);
    if (int c = g)
        construct(s_projectDsiCDSIShellSAClearNotification, s_projectDsiCDSIShellSAClearNotificationName);
    if (int c = g)
        construct(s_projectDsiCDSIShellSASetAllAsyncResponseNotifica, s_projectDsiCDSIShellSASetAllAsyncResponseNotificaName);
    if (int c = g)
        construct(s_projectDsiCDSIShellSASetAllAttributeNotification, s_projectDsiCDSIShellSASetAllAttributeNotificationName);
    if (int c = g)
        construct(s_projectDsiCDSIShellSASendSetNotificationsEvent, s_projectDsiCDSIShellSASendSetNotificationsEventName);
    if (int c = g)
        construct(s_projectDsiCDSIShellSAProcessProxyEvent, s_projectDsiCDSIShellSAProcessProxyEventName);
    g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_projectDsiCDSIShellSAProcessChannelEvent, s_projectDsiCDSIShellSAProcessChannelEventName);
    if (int c = g)
        construct(s_projectDsiCDSIShellSAProcessRequestStreamEx, s_projectDsiCDSIShellSAProcessRequestStreamExName);
    if (int c = g)
        construct(s_projectDsiCDSIShellSAProcessServiceNotificationE, s_projectDsiCDSIShellSAProcessServiceNotificationEName);
    if (int c = g)
        construct(s_CDSIShellSAMsgEvent, s_CDSIShellSAMsgEventName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CDSIShellSAMsgEvent);
    if (int c = g)
        destroy(s_projectDsiCDSIShellSAProcessServiceNotificationE);
    if (int c = g)
        destroy(s_projectDsiCDSIShellSAProcessRequestStreamEx);
    if (int c = g)
        destroy(s_projectDsiCDSIShellSAProcessChannelEvent);
    if (int c = g)
        destroy(s_projectDsiCDSIShellSAProcessProxyEvent);
    if (int c = g)
        destroy(s_projectDsiCDSIShellSASendSetNotificationsEvent);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_projectDsiCDSIShellSASetAllAttributeNotification);
    if (int c = g)
        destroy(s_projectDsiCDSIShellSASetAllAsyncResponseNotifica);
    if (int c = g)
        destroy(s_projectDsiCDSIShellSAClearNotification);
    if (int c = g)
        destroy(s_projectDsiCDSIShellSASetNotification);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_projectDsiCDSIShellSALoadComponent);
    if (int c = g)
        destroy(s_projectDsiCDSIShellSAFreeProxy);
    if (int c = g)
        destroy(s_projectDsiCDSIShellSACreateProxy);
    if (int c = g)
        destroy(s_projectDsiCDSIShellSAConstructor);
}

extern CHBTraceInfo s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPWorke __asm__("d_09cf6b64");
extern const char s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPWorkeName[] __asm__("s_095dddb8");
extern CHBTraceInfo s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPWorke2 __asm__("d_09cf6b58");
extern const char s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPWorke2Name[] __asm__("s_095dddfc");
extern CHBEventType s_CDTCPNvidiaDSPWorkerEvent __asm__("d_09cf6b54");
extern const char s_CDTCPNvidiaDSPWorkerEventName[] __asm__("s_095dde3c");
extern CHBEventType s_CDTCPNvidiaDSPWorkerReadyEvent __asm__("d_09cf6b50");
extern const char s_CDTCPNvidiaDSPWorkerReadyEventName[] __asm__("s_095dde58");
void initializeProjectMostdevCollectMmeDtcpCPDTCPNvidiaDSPWorkeStatics(int initialize, int priority) __asm__("FUN_08741a64");

void initializeProjectMostdevCollectMmeDtcpCPDTCPNvidiaDSPWorkeStatics(int initialize, int priority)
{
    int k = 0xffff;
    int g;
    g = priority == k && initialize == 1;
    if (int c = g)
        construct(s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPWorke, s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPWorkeName);
    if (int c = g)
        construct(s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPWorke2, s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPWorke2Name);
    if (int c = g)
        construct(s_CDTCPNvidiaDSPWorkerEvent, s_CDTCPNvidiaDSPWorkerEventName);
    if (int c = g)
        construct(s_CDTCPNvidiaDSPWorkerReadyEvent, s_CDTCPNvidiaDSPWorkerReadyEventName);
    g = priority == k && initialize == 0;
    if (int c = g)
        destroy(s_CDTCPNvidiaDSPWorkerReadyEvent);
    if (int c = g)
        destroy(s_CDTCPNvidiaDSPWorkerEvent);
    if (int c = g)
        destroy(s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPWorke2);
    if (int c = g)
        destroy(s_projectMostdevCollectMmeDtcpCPDTCPNvidiaDSPWorke);
}
