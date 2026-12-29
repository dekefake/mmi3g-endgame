/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBTraceInfo keypanelCKeyPanelDevCtrlTorTrace __asm__("d_09ce2a98");
extern const char keypanelCKeyPanelDevCtrlTorName[] __asm__("s_0959b00c");
extern CHBTraceInfo keypanelCKeyPanelDevCtrlProcessIPCEventTrace __asm__("d_09ce2a8c");
extern const char keypanelCKeyPanelDevCtrlProcessIPCEventName[] __asm__("s_0959b03c");
extern CHBTraceInfo keypanelCKeyPanelDevCtrlProcessTimerEventTrace __asm__("d_09ce2a80");
extern const char keypanelCKeyPanelDevCtrlProcessTimerEventName[] __asm__("s_0959b078");
extern CHBTraceInfo keypanelCKeyPanelDevCtrlRequestSetIlluminationTrace __asm__("d_09ce2a74");
extern const char keypanelCKeyPanelDevCtrlRequestSetIlluminationName[] __asm__("s_0959b0b4");
extern CHBTraceInfo keypanelCKeyPanelDevCtrlProcessKeyboardDataTrace __asm__("d_09ce2a68");
extern const char keypanelCKeyPanelDevCtrlProcessKeyboardDataName[] __asm__("s_0959b0f8");
extern CHBTraceInfo keypanelCKeyPanelDevCtrlRequestKeyInputAvailableTrace __asm__("d_09ce2a5c");
extern const char keypanelCKeyPanelDevCtrlRequestKeyInputAvailableName[] __asm__("s_0959b138");
extern CHBTraceInfo keypanelCKeyPanelDevCtrlRequestSlider1InputAvailTrace __asm__("d_09ce2a50");
extern const char keypanelCKeyPanelDevCtrlRequestSlider1InputAvailName[] __asm__("s_0959b17c");
extern CHBTraceInfo keypanelCKeyPanelDevCtrlRequestSlider2InputAvailTrace __asm__("d_09ce2a44");
extern const char keypanelCKeyPanelDevCtrlRequestSlider2InputAvailName[] __asm__("s_0959b1c4");
extern CHBTraceInfo keypanelCKeyPanelDevCtrlRequestMFLInputAvailableTrace __asm__("d_09ce2a38");
extern const char keypanelCKeyPanelDevCtrlRequestMFLInputAvailableName[] __asm__("s_0959b20c");
extern CHBTraceInfo keypanelCKeyPanelDevCtrlRequestRollerInputAvailaTrace __asm__("d_09ce2a2c");
extern const char keypanelCKeyPanelDevCtrlRequestRollerInputAvailaName[] __asm__("s_0959b250");
extern CHBTraceInfo keypanelCKeyPanelDevCtrlRequestJoystickInputAvaiTrace __asm__("d_09ce2a20");
extern const char keypanelCKeyPanelDevCtrlRequestJoystickInputAvaiName[] __asm__("s_0959b298");
extern CHBTraceInfo keypanelCKeyPanelDevCtrlCallBackTrace __asm__("d_09ce2a14");
extern const char keypanelCKeyPanelDevCtrlCallBackName[] __asm__("s_0959b2e0");
extern CHBTraceCommand keypanelKeyInputCommand __asm__("d_09ce29f8");
CHBTraceCommandHandler keypanelKeyInputHandler __asm__("FUN_085fb564");
extern const char keypanelKeyInputName[] __asm__("s_0959b314");
extern const char keypanelKeyInputName2[] __asm__("s_0959b340");
extern CHBTraceCommand keypanelSliderInputCommand __asm__("d_09ce29dc");
CHBTraceCommandHandler keypanelSliderInputHandler __asm__("FUN_085fb61c");
extern const char keypanelSliderInputName[] __asm__("s_0959b354");
extern const char keypanelSliderInputName2[] __asm__("s_0959b384");
extern CHBTraceInfo keypanelCKeyPanelNotificationConsumerProcessEvenTrace __asm__("d_09ce29d0");
extern const char keypanelCKeyPanelNotificationConsumerProcessEvenName[] __asm__("s_0959b39c");
extern CHBTraceCommand keypanelSetKeyNotificationCommand __asm__("d_09ce29b4");
CHBTraceCommandHandler keypanelSetKeyNotificationHandler __asm__("FUN_085fb454");
extern const char keypanelSetKeyNotificationName[] __asm__("s_0959b3e0");
extern const char keypanelSetKeyNotificationName2[] __asm__("s_0959b418");
extern CHBTraceCommandParameter paramValueParam __asm__("d_09ce29a4");
extern const char paramValueName[] __asm__("s_0959b434");
extern CHBTraceCommand keypanelSetEncoderNotificationCommand __asm__("d_09ce2988");
CHBTraceCommandHandler keypanelSetEncoderNotificationHandler __asm__("FUN_085fb4dc");
extern const char keypanelSetEncoderNotificationName[] __asm__("s_0959b440");
extern const char keypanelSetEncoderNotificationName2[] __asm__("s_0959b47c");
extern CHBTraceCommandParameter paramValueParam2 __asm__("d_09ce2978");
extern CHBTraceCommandParameter dsiKeyEventParam __asm__("d_09ce2968");
extern const char dsiKeyEventName[] __asm__("s_0959b49c");
extern CHBTraceCommandParameter dsiKeyEventTypeParam __asm__("d_09ce2958");
extern const char dsiKeyEventTypeName[] __asm__("s_0959b4ac");
extern CHBTraceCommandParameter dsiKeyboardIDParam __asm__("d_09ce2948");
extern const char dsiKeyboardIDName[] __asm__("s_0959b4c0");
extern CHBTraceCommandParameter dsiKeyIndexParam __asm__("d_09ce2938");
extern const char dsiKeyIndexName[] __asm__("s_0959b4d0");
extern CHBTraceCommandParameter dsiKeyboardIDParam2 __asm__("d_09ce2928");
extern CHBTraceCommandParameter incCounterParam __asm__("d_09ce2918");
extern const char incCounterName[] __asm__("s_0959b4e0");
extern CHBTraceInfo cDSISocketChannelStartTrace __asm__("d_09cf5f74");
extern const char cDSISocketChannelStartName[] __asm__("s_095d4800");
extern CHBTraceInfo cDSISocketChannelSendStreamTrace __asm__("d_09cf5f68");
extern const char cDSISocketChannelSendStreamName[] __asm__("s_095d4824");
extern CHBTraceInfo cDSISocketChannelCreateServerConnectionTrace __asm__("d_09cf5f5c");
extern const char cDSISocketChannelCreateServerConnectionName[] __asm__("s_095d4850");
extern CHBTraceInfo cDSISocketChannelCreateIOConnectionTrace __asm__("d_09cf5f50");
extern const char cDSISocketChannelCreateIOConnectionName[] __asm__("s_095d4888");
extern CHBTraceInfo cDSISocketChannelCloseIOConnectionTrace __asm__("d_09cf5f44");
extern const char cDSISocketChannelCloseIOConnectionName[] __asm__("s_095d48bc");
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

void initializeKeypanelCKeyPanelDevCtrlTor(int initialize, int priority) __asm__("FUN_085fbaac");
void initializeCDSISocketChannelStart(int initialize, int priority) __asm__("FUN_086fc270");
void initializeCDSIServiceAdapterConstructor(int initialize, int priority) __asm__("FUN_086fec44");

void initializeKeypanelCKeyPanelDevCtrlTor(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(keypanelCKeyPanelDevCtrlTorTrace, keypanelCKeyPanelDevCtrlTorName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(keypanelCKeyPanelDevCtrlProcessIPCEventTrace, keypanelCKeyPanelDevCtrlProcessIPCEventName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(keypanelCKeyPanelDevCtrlProcessTimerEventTrace, keypanelCKeyPanelDevCtrlProcessTimerEventName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(keypanelCKeyPanelDevCtrlRequestSetIlluminationTrace, keypanelCKeyPanelDevCtrlRequestSetIlluminationName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(keypanelCKeyPanelDevCtrlProcessKeyboardDataTrace, keypanelCKeyPanelDevCtrlProcessKeyboardDataName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(keypanelCKeyPanelDevCtrlRequestKeyInputAvailableTrace, keypanelCKeyPanelDevCtrlRequestKeyInputAvailableName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(keypanelCKeyPanelDevCtrlRequestSlider1InputAvailTrace, keypanelCKeyPanelDevCtrlRequestSlider1InputAvailName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(keypanelCKeyPanelDevCtrlRequestSlider2InputAvailTrace, keypanelCKeyPanelDevCtrlRequestSlider2InputAvailName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(keypanelCKeyPanelDevCtrlRequestMFLInputAvailableTrace, keypanelCKeyPanelDevCtrlRequestMFLInputAvailableName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(keypanelCKeyPanelDevCtrlRequestRollerInputAvailaTrace, keypanelCKeyPanelDevCtrlRequestRollerInputAvailaName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(keypanelCKeyPanelDevCtrlRequestJoystickInputAvaiTrace, keypanelCKeyPanelDevCtrlRequestJoystickInputAvaiName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(keypanelCKeyPanelDevCtrlCallBackTrace, keypanelCKeyPanelDevCtrlCallBackName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(keypanelKeyInputCommand, keypanelKeyInputHandler, keypanelKeyInputName, keypanelKeyInputName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(keypanelSliderInputCommand, keypanelSliderInputHandler, keypanelSliderInputName, keypanelSliderInputName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(keypanelCKeyPanelNotificationConsumerProcessEvenTrace, keypanelCKeyPanelNotificationConsumerProcessEvenName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(keypanelSetKeyNotificationCommand, keypanelSetKeyNotificationHandler, keypanelSetKeyNotificationName, keypanelSetKeyNotificationName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(paramValueParam, keypanelSetKeyNotificationCommand, paramValueName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(keypanelSetEncoderNotificationCommand, keypanelSetEncoderNotificationHandler, keypanelSetEncoderNotificationName, keypanelSetEncoderNotificationName2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(paramValueParam2, keypanelSetEncoderNotificationCommand, paramValueName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(dsiKeyEventParam, keypanelKeyInputCommand, dsiKeyEventName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(dsiKeyEventTypeParam, keypanelKeyInputCommand, dsiKeyEventTypeName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(dsiKeyboardIDParam, keypanelKeyInputCommand, dsiKeyboardIDName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(dsiKeyIndexParam, keypanelSliderInputCommand, dsiKeyIndexName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(dsiKeyboardIDParam2, keypanelSliderInputCommand, dsiKeyboardIDName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(incCounterParam, keypanelSliderInputCommand, incCounterName, 1);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(incCounterParam);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(dsiKeyboardIDParam2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(dsiKeyIndexParam);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(dsiKeyboardIDParam);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(dsiKeyEventTypeParam);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(dsiKeyEventParam);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(paramValueParam2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(keypanelSetEncoderNotificationCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(paramValueParam);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(keypanelSetKeyNotificationCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(keypanelCKeyPanelNotificationConsumerProcessEvenTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(keypanelSliderInputCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(keypanelKeyInputCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(keypanelCKeyPanelDevCtrlCallBackTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(keypanelCKeyPanelDevCtrlRequestJoystickInputAvaiTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(keypanelCKeyPanelDevCtrlRequestRollerInputAvailaTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(keypanelCKeyPanelDevCtrlRequestMFLInputAvailableTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(keypanelCKeyPanelDevCtrlRequestSlider2InputAvailTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(keypanelCKeyPanelDevCtrlRequestSlider1InputAvailTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(keypanelCKeyPanelDevCtrlRequestKeyInputAvailableTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(keypanelCKeyPanelDevCtrlProcessKeyboardDataTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(keypanelCKeyPanelDevCtrlRequestSetIlluminationTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(keypanelCKeyPanelDevCtrlProcessTimerEventTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(keypanelCKeyPanelDevCtrlProcessIPCEventTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(keypanelCKeyPanelDevCtrlTorTrace);
}

void initializeCDSISocketChannelStart(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(cDSISocketChannelStartTrace, cDSISocketChannelStartName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cDSISocketChannelSendStreamTrace, cDSISocketChannelSendStreamName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cDSISocketChannelCreateServerConnectionTrace, cDSISocketChannelCreateServerConnectionName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cDSISocketChannelCreateIOConnectionTrace, cDSISocketChannelCreateIOConnectionName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cDSISocketChannelCloseIOConnectionTrace, cDSISocketChannelCloseIOConnectionName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cDSISocketChannelCloseIOConnectionTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cDSISocketChannelCreateIOConnectionTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cDSISocketChannelCreateServerConnectionTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cDSISocketChannelSendStreamTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cDSISocketChannelStartTrace);
}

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
