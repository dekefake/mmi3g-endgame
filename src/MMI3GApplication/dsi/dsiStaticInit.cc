/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBTraceInfo cDSIServiceAdapterConstructorTrace __asm__("d_09cf60a0");
extern const char cDSIServiceAdapterConstructorName[] __asm__("s_095d529c");
extern CHBTraceInfo cDSIServiceAdapterDestructorTrace __asm__("d_09cf6094");
extern const char cDSIServiceAdapterDestructorName[] __asm__("s_095d52c8");
extern CHBTraceInfo cDSIServiceAdapterSetNotificationsTrace __asm__("d_09cf6088");
extern const char cDSIServiceAdapterSetNotificationsName[] __asm__("s_095d52f4");
extern CHBTraceInfo cDSIServiceAdapterReceiveStreamFromChannelTrace __asm__("d_09cf607c");
extern const char cDSIServiceAdapterReceiveStreamFromChannelName[] __asm__("s_095d5324");
extern CHBTraceInfo cDSIServiceAdapterSendStreamOverChannelTrace __asm__("d_09cf6070");
extern const char cDSIServiceAdapterSendStreamOverChannelName[] __asm__("s_095d535c");
extern CHBTraceInfo cDSIServiceAdapterProcessSetNotificationsRequestTrace __asm__("d_09cf6064");
extern const char cDSIServiceAdapterProcessSetNotificationsRequestName[] __asm__("s_095d5394");
extern CHBTraceInfo cDSIServiceAdapterConnectTrace __asm__("d_09cf6058");
extern const char cDSIServiceAdapterConnectName[] __asm__("s_095d53dc");
extern CHBTraceInfo cDSIServiceAdapterDisconnectTrace __asm__("d_09cf604c");
extern const char cDSIServiceAdapterDisconnectName[] __asm__("s_095d5404");
extern CHBTraceInfo cDSIServiceAdapterSetAutoNotificationsOnceTrace __asm__("d_09cf6040");
extern const char cDSIServiceAdapterSetAutoNotificationsOnceName[] __asm__("s_095d5430");
extern CHBTraceInfo cDSIServiceAdapterSendAsyncExceptionStreamExTrace __asm__("d_09cf6034");
extern const char cDSIServiceAdapterSendAsyncExceptionStreamExName[] __asm__("s_095d5468");
extern CHBTraceInfo cDSIServiceAdapterHasSetNotificationToBeSkippedTrace __asm__("d_09cf6028");
extern const char cDSIServiceAdapterHasSetNotificationToBeSkippedName[] __asm__("s_095d54a4");
extern CHBTraceInfo cDSIServiceAdapterInitAccessTrace __asm__("d_09cf601c");
extern const char cDSIServiceAdapterInitAccessName[] __asm__("s_095d54e4");
extern CHBTraceInfo cDSIServiceAdapterStartComponentTrace __asm__("d_09cf6010");
extern const char cDSIServiceAdapterStartComponentName[] __asm__("s_095d5510");
extern CHBTraceInfo cDSIServiceAdapterStopComponentTrace __asm__("d_09cf6004");
extern const char cDSIServiceAdapterStopComponentName[] __asm__("s_095d5540");
extern CHBTraceInfo cDSIServiceAdapterRequestComponentStateTrace __asm__("d_09cf5ff8");
extern const char cDSIServiceAdapterRequestComponentStateName[] __asm__("s_095d5570");
extern CHBTraceInfo cDSIServiceAdapterProcessEventDSIAccessNotificatTrace __asm__("d_09cf5fec");
extern const char cDSIServiceAdapterProcessEventDSIAccessNotificatName[] __asm__("s_095d55a8");

void initializeCDSIServiceAdapterConstructor(int initialize, int priority) __asm__("FUN_086fec44");

void initializeCDSIServiceAdapterConstructor(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(cDSIServiceAdapterConstructorTrace, cDSIServiceAdapterConstructorName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cDSIServiceAdapterDestructorTrace, cDSIServiceAdapterDestructorName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cDSIServiceAdapterSetNotificationsTrace, cDSIServiceAdapterSetNotificationsName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cDSIServiceAdapterReceiveStreamFromChannelTrace, cDSIServiceAdapterReceiveStreamFromChannelName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cDSIServiceAdapterSendStreamOverChannelTrace, cDSIServiceAdapterSendStreamOverChannelName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cDSIServiceAdapterProcessSetNotificationsRequestTrace, cDSIServiceAdapterProcessSetNotificationsRequestName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cDSIServiceAdapterConnectTrace, cDSIServiceAdapterConnectName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cDSIServiceAdapterDisconnectTrace, cDSIServiceAdapterDisconnectName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cDSIServiceAdapterSetAutoNotificationsOnceTrace, cDSIServiceAdapterSetAutoNotificationsOnceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cDSIServiceAdapterSendAsyncExceptionStreamExTrace, cDSIServiceAdapterSendAsyncExceptionStreamExName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cDSIServiceAdapterHasSetNotificationToBeSkippedTrace, cDSIServiceAdapterHasSetNotificationToBeSkippedName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cDSIServiceAdapterInitAccessTrace, cDSIServiceAdapterInitAccessName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cDSIServiceAdapterStartComponentTrace, cDSIServiceAdapterStartComponentName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cDSIServiceAdapterStopComponentTrace, cDSIServiceAdapterStopComponentName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cDSIServiceAdapterRequestComponentStateTrace, cDSIServiceAdapterRequestComponentStateName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cDSIServiceAdapterProcessEventDSIAccessNotificatTrace, cDSIServiceAdapterProcessEventDSIAccessNotificatName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cDSIServiceAdapterProcessEventDSIAccessNotificatTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cDSIServiceAdapterRequestComponentStateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cDSIServiceAdapterStopComponentTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cDSIServiceAdapterStartComponentTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cDSIServiceAdapterInitAccessTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cDSIServiceAdapterHasSetNotificationToBeSkippedTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cDSIServiceAdapterSendAsyncExceptionStreamExTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cDSIServiceAdapterSetAutoNotificationsOnceTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cDSIServiceAdapterDisconnectTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cDSIServiceAdapterConnectTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cDSIServiceAdapterProcessSetNotificationsRequestTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cDSIServiceAdapterSendStreamOverChannelTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cDSIServiceAdapterReceiveStreamFromChannelTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cDSIServiceAdapterSetNotificationsTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cDSIServiceAdapterDestructorTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cDSIServiceAdapterConstructorTrace);
}
