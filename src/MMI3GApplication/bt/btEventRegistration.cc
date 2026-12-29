/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBEventType sGBluetoothDeviceResponseEventType __asm__("d_09cdcfe0");
extern CHBSerializationID sGBluetoothDeviceResponseEventID __asm__("d_09cdcfd4");
extern const char sGBluetoothDeviceResponseEventName[] __asm__("s_0952397c");
CHBEventCreator createSGBluetoothDeviceResponseEvent __asm__("FUN_0848bd08");
void registerSGBluetoothDeviceResponseEvent(int initialize, int priority) __asm__("FUN_0848beac");

extern CHBEventType sGDTCPSetupResponseEventType __asm__("d_09cdd02c");
extern CHBSerializationID sGDTCPSetupResponseEventID __asm__("d_09cdd020");
extern const char sGDTCPSetupResponseEventName[] __asm__("s_09523b94");
CHBEventCreator createSGDTCPSetupResponseEvent __asm__("FUN_0848d5d8");
void registerSGDTCPSetupResponseEvent(int initialize, int priority) __asm__("FUN_0848d650");

extern CHBEventType sGDTCPSetupRequestEventType __asm__("d_09cdd03c");
extern CHBSerializationID sGDTCPSetupRequestEventID __asm__("d_09cdd030");
extern const char sGDTCPSetupRequestEventName[] __asm__("s_09523bdc");
CHBEventCreator createSGDTCPSetupRequestEvent __asm__("FUN_0848d9e0");
void registerSGDTCPSetupRequestEvent(int initialize, int priority) __asm__("FUN_0848da18");

extern CHBEventType sGObjectAccessDeviceResponseEventType __asm__("d_09cde9b8");
extern CHBSerializationID sGObjectAccessDeviceResponseEventID __asm__("d_09cde9ac");
extern const char sGObjectAccessDeviceResponseEventName[] __asm__("s_0953c498");
CHBEventCreator createSGObjectAccessDeviceResponseEvent __asm__("FUN_084ca6b4");
void registerSGObjectAccessDeviceResponseEvent(int initialize, int priority) __asm__("FUN_084ca6ec");

extern CHBEventType sGObjectAccessDeviceRequestEventType __asm__("d_09cde9c8");
extern CHBSerializationID sGObjectAccessDeviceRequestEventID __asm__("d_09cde9bc");
extern const char sGObjectAccessDeviceRequestEventName[] __asm__("s_0953c50c");
CHBEventCreator createSGObjectAccessDeviceRequestEvent __asm__("FUN_084cabd0");
void registerSGObjectAccessDeviceRequestEvent(int initialize, int priority) __asm__("FUN_084cac08");

extern CHBEventType sGTelephonyDeviceDialUpResponseEventType __asm__("d_09cde9e0");
extern CHBSerializationID sGTelephonyDeviceDialUpResponseEventID __asm__("d_09cde9d4");
extern const char sGTelephonyDeviceDialUpResponseEventName[] __asm__("s_0953c60c");
CHBEventCreator createSGTelephonyDeviceDialUpResponseEvent __asm__("FUN_084cbc40");
void registerSGTelephonyDeviceDialUpResponseEvent(int initialize, int priority) __asm__("FUN_084cbd48");

extern CHBEventType sGTelephonyDeviceDialUpRequestEventType __asm__("d_09cde9f0");
extern CHBSerializationID sGTelephonyDeviceDialUpRequestEventID __asm__("d_09cde9e4");
extern const char sGTelephonyDeviceDialUpRequestEventName[] __asm__("s_0953c660");
CHBEventCreator createSGTelephonyDeviceDialUpRequestEvent __asm__("FUN_084cc110");
void registerSGTelephonyDeviceDialUpRequestEvent(int initialize, int priority) __asm__("FUN_084cc148");

extern CHBEventType sGVCardResponseEventType __asm__("d_09cdea08");
extern CHBSerializationID sGVCardResponseEventID __asm__("d_09cde9fc");
extern const char sGVCardResponseEventName[] __asm__("s_0953c718");
CHBEventCreator createSGVCardResponseEvent __asm__("FUN_084cce34");
void registerSGVCardResponseEvent(int initialize, int priority) __asm__("FUN_084cceac");

extern CHBEventType sGVCardRequestEventType __asm__("d_09cdea18");
extern CHBSerializationID sGVCardRequestEventID __asm__("d_09cdea0c");
extern const char sGVCardRequestEventName[] __asm__("s_0953c770");
CHBEventCreator createSGVCardRequestEvent __asm__("FUN_084cd1b8");
void registerSGVCardRequestEvent(int initialize, int priority) __asm__("FUN_084cd1f0");

extern CHBEventType sGDeviceDataResponseEventType __asm__("d_09cdea58");
extern CHBSerializationID sGDeviceDataResponseEventID __asm__("d_09cdea4c");
extern const char sGDeviceDataResponseEventName[] __asm__("s_0953ca1c");
CHBEventCreator createSGDeviceDataResponseEvent __asm__("FUN_084d074c");
void registerSGDeviceDataResponseEvent(int initialize, int priority) __asm__("FUN_084d0784");

extern CHBEventType sGDeviceDataRequestEventType __asm__("d_09cdea68");
extern CHBSerializationID sGDeviceDataRequestEventID __asm__("d_09cdea5c");
extern const char sGDeviceDataRequestEventName[] __asm__("s_0953ca80");
CHBEventCreator createSGDeviceDataRequestEvent __asm__("FUN_084d0bf0");
void registerSGDeviceDataRequestEvent(int initialize, int priority) __asm__("FUN_084d0c28");

extern CHBEventType sGTelephonyDeviceSMSResponseEventType __asm__("d_09cdea80");
extern CHBSerializationID sGTelephonyDeviceSMSResponseEventID __asm__("d_09cdea74");
extern const char sGTelephonyDeviceSMSResponseEventName[] __asm__("s_0953cbc8");
CHBEventCreator createSGTelephonyDeviceSMSResponseEvent __asm__("FUN_084d2e08");
void registerSGTelephonyDeviceSMSResponseEvent(int initialize, int priority) __asm__("FUN_084d2e40");

extern CHBEventType sGTelephonyDeviceSMSRequestEventType __asm__("d_09cdea90");
extern CHBSerializationID sGTelephonyDeviceSMSRequestEventID __asm__("d_09cdea84");
extern const char sGTelephonyDeviceSMSRequestEventName[] __asm__("s_0953cc3c");
CHBEventCreator createSGTelephonyDeviceSMSRequestEvent __asm__("FUN_084d325c");
void registerSGTelephonyDeviceSMSRequestEvent(int initialize, int priority) __asm__("FUN_084d3294");

extern CHBEventType sGTelephonyDevicePhoneResponseEventType __asm__("d_09cdead0");
extern CHBSerializationID sGTelephonyDevicePhoneResponseEventID __asm__("d_09cdeac4");
extern const char sGTelephonyDevicePhoneResponseEventName[] __asm__("s_0953d2dc");
CHBEventCreator createSGTelephonyDevicePhoneResponseEvent __asm__("FUN_084da824");
void registerSGTelephonyDevicePhoneResponseEvent(int initialize, int priority) __asm__("FUN_084da85c");

extern CHBEventType sGTelephonyDevicePhoneRequestEventType __asm__("d_09cdeae0");
extern CHBSerializationID sGTelephonyDevicePhoneRequestEventID __asm__("d_09cdead4");
extern const char sGTelephonyDevicePhoneRequestEventName[] __asm__("s_0953d354");
CHBEventCreator createSGTelephonyDevicePhoneRequestEvent __asm__("FUN_084daf18");
void registerSGTelephonyDevicePhoneRequestEvent(int initialize, int priority) __asm__("FUN_084daf50");

extern CHBEventType sGTelephonyDeviceSWUpdateResponseEventType __asm__("d_09cdeaf8");
extern CHBSerializationID sGTelephonyDeviceSWUpdateResponseEventID __asm__("d_09cdeaec");
extern const char sGTelephonyDeviceSWUpdateResponseEventName[] __asm__("s_0953d42c");
CHBEventCreator createSGTelephonyDeviceSWUpdateResponseEvent __asm__("FUN_084dbb50");
void registerSGTelephonyDeviceSWUpdateResponseEvent(int initialize, int priority) __asm__("FUN_084dbbc8");

extern CHBEventType sGTelephonyDeviceSWUpdateRequestEventType __asm__("d_09cdeb08");
extern CHBSerializationID sGTelephonyDeviceSWUpdateRequestEventID __asm__("d_09cdeafc");
extern const char sGTelephonyDeviceSWUpdateRequestEventName[] __asm__("s_0953d4a8");
CHBEventCreator createSGTelephonyDeviceSWUpdateRequestEvent __asm__("FUN_084dbed4");
void registerSGTelephonyDeviceSWUpdateRequestEvent(int initialize, int priority) __asm__("FUN_084dbf0c");

extern CHBEventType sGBluetoothResponseEventType __asm__("d_09d78220");
extern CHBSerializationID sGBluetoothResponseEventID __asm__("d_09d78214");
extern const char sGBluetoothResponseEventName[] __asm__("s_09952010");
CHBEventCreator createSGBluetoothResponseEvent __asm__("FUN_08fb4abc");
void registerSGBluetoothResponseEvent(int initialize, int priority) __asm__("FUN_08fb4d7c");

extern CHBEventType sGBluetoothRequestEventType __asm__("d_09d78230");
extern CHBSerializationID sGBluetoothRequestEventID __asm__("d_09d78224");
extern const char sGBluetoothRequestEventName[] __asm__("s_09952058");
CHBEventCreator createSGBluetoothRequestEvent __asm__("FUN_08fb54c0");
void registerSGBluetoothRequestEvent(int initialize, int priority) __asm__("FUN_08fb54f8");

extern CHBEventType sGVersionInfoClientResponseEventType __asm__("d_09d782ec");
extern CHBSerializationID sGVersionInfoClientResponseEventID __asm__("d_09d782e0");
extern const char sGVersionInfoClientResponseEventName[] __asm__("s_09952770");
CHBEventCreator createSGVersionInfoClientResponseEvent __asm__("FUN_08fbaac0");
void registerSGVersionInfoClientResponseEvent(int initialize, int priority) __asm__("FUN_08fbaba4");

extern CHBEventType sGVersionInfoClientRequestEventType __asm__("d_09d782fc");
extern CHBSerializationID sGVersionInfoClientRequestEventID __asm__("d_09d782f0");
extern const char sGVersionInfoClientRequestEventName[] __asm__("s_099527c0");
CHBEventCreator createSGVersionInfoClientRequestEvent __asm__("FUN_08fbad84");
void registerSGVersionInfoClientRequestEvent(int initialize, int priority) __asm__("FUN_08fbadbc");

void registerSGBluetoothDeviceResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGBluetoothDeviceResponseEventType, sGBluetoothDeviceResponseEventID, sGBluetoothDeviceResponseEventName, createSGBluetoothDeviceResponseEvent);
}

void registerSGDTCPSetupResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGDTCPSetupResponseEventType, sGDTCPSetupResponseEventID, sGDTCPSetupResponseEventName, createSGDTCPSetupResponseEvent);
}

void registerSGDTCPSetupRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGDTCPSetupRequestEventType, sGDTCPSetupRequestEventID, sGDTCPSetupRequestEventName, createSGDTCPSetupRequestEvent);
}

void registerSGObjectAccessDeviceResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGObjectAccessDeviceResponseEventType, sGObjectAccessDeviceResponseEventID, sGObjectAccessDeviceResponseEventName, createSGObjectAccessDeviceResponseEvent);
}

void registerSGObjectAccessDeviceRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGObjectAccessDeviceRequestEventType, sGObjectAccessDeviceRequestEventID, sGObjectAccessDeviceRequestEventName, createSGObjectAccessDeviceRequestEvent);
}

void registerSGTelephonyDeviceDialUpResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGTelephonyDeviceDialUpResponseEventType, sGTelephonyDeviceDialUpResponseEventID, sGTelephonyDeviceDialUpResponseEventName, createSGTelephonyDeviceDialUpResponseEvent);
}

void registerSGTelephonyDeviceDialUpRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGTelephonyDeviceDialUpRequestEventType, sGTelephonyDeviceDialUpRequestEventID, sGTelephonyDeviceDialUpRequestEventName, createSGTelephonyDeviceDialUpRequestEvent);
}

void registerSGVCardResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGVCardResponseEventType, sGVCardResponseEventID, sGVCardResponseEventName, createSGVCardResponseEvent);
}

void registerSGVCardRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGVCardRequestEventType, sGVCardRequestEventID, sGVCardRequestEventName, createSGVCardRequestEvent);
}

void registerSGDeviceDataResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGDeviceDataResponseEventType, sGDeviceDataResponseEventID, sGDeviceDataResponseEventName, createSGDeviceDataResponseEvent);
}

void registerSGDeviceDataRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGDeviceDataRequestEventType, sGDeviceDataRequestEventID, sGDeviceDataRequestEventName, createSGDeviceDataRequestEvent);
}

void registerSGTelephonyDeviceSMSResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGTelephonyDeviceSMSResponseEventType, sGTelephonyDeviceSMSResponseEventID, sGTelephonyDeviceSMSResponseEventName, createSGTelephonyDeviceSMSResponseEvent);
}

void registerSGTelephonyDeviceSMSRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGTelephonyDeviceSMSRequestEventType, sGTelephonyDeviceSMSRequestEventID, sGTelephonyDeviceSMSRequestEventName, createSGTelephonyDeviceSMSRequestEvent);
}

void registerSGTelephonyDevicePhoneResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGTelephonyDevicePhoneResponseEventType, sGTelephonyDevicePhoneResponseEventID, sGTelephonyDevicePhoneResponseEventName, createSGTelephonyDevicePhoneResponseEvent);
}

void registerSGTelephonyDevicePhoneRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGTelephonyDevicePhoneRequestEventType, sGTelephonyDevicePhoneRequestEventID, sGTelephonyDevicePhoneRequestEventName, createSGTelephonyDevicePhoneRequestEvent);
}

void registerSGTelephonyDeviceSWUpdateResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGTelephonyDeviceSWUpdateResponseEventType, sGTelephonyDeviceSWUpdateResponseEventID, sGTelephonyDeviceSWUpdateResponseEventName, createSGTelephonyDeviceSWUpdateResponseEvent);
}

void registerSGTelephonyDeviceSWUpdateRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGTelephonyDeviceSWUpdateRequestEventType, sGTelephonyDeviceSWUpdateRequestEventID, sGTelephonyDeviceSWUpdateRequestEventName, createSGTelephonyDeviceSWUpdateRequestEvent);
}

void registerSGBluetoothResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGBluetoothResponseEventType, sGBluetoothResponseEventID, sGBluetoothResponseEventName, createSGBluetoothResponseEvent);
}

void registerSGBluetoothRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGBluetoothRequestEventType, sGBluetoothRequestEventID, sGBluetoothRequestEventName, createSGBluetoothRequestEvent);
}

void registerSGVersionInfoClientResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGVersionInfoClientResponseEventType, sGVersionInfoClientResponseEventID, sGVersionInfoClientResponseEventName, createSGVersionInfoClientResponseEvent);
}

void registerSGVersionInfoClientRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGVersionInfoClientRequestEventType, sGVersionInfoClientRequestEventID, sGVersionInfoClientRequestEventName, createSGVersionInfoClientRequestEvent);
}
