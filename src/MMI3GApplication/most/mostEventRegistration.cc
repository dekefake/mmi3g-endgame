/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBEventType hBMOSTServiceBrokerRequestEventType __asm__("d_09a6af5c");
extern CHBSerializationID hBMOSTServiceBrokerRequestEventID __asm__("d_09a6af50");
extern const char hBMOSTServiceBrokerRequestEventName[] __asm__("s_093d3778");
CHBEventCreator createHBMOSTServiceBrokerRequestEvent __asm__("FUN_080629ac");
void registerHBMOSTServiceBrokerRequestEvent(int initialize, int priority) __asm__("FUN_080629e4");

extern CHBEventType hBMOSTControlResponseEventType __asm__("d_09a6b6e8");
extern CHBSerializationID hBMOSTControlResponseEventID __asm__("d_09a6b6dc");
extern const char hBMOSTControlResponseEventName[] __asm__("s_093d6dbc");
CHBEventCreator createHBMOSTControlResponseEvent __asm__("FUN_08089148");
void registerHBMOSTControlResponseEvent(int initialize, int priority) __asm__("FUN_080891c0");

extern CHBEventType hBMOSTControlRequestEventType __asm__("d_09a6b6f8");
extern CHBSerializationID hBMOSTControlRequestEventID __asm__("d_09a6b6ec");
extern const char hBMOSTControlRequestEventName[] __asm__("s_093d6e04");
CHBEventCreator createHBMOSTControlRequestEvent __asm__("FUN_08089468");
void registerHBMOSTControlRequestEvent(int initialize, int priority) __asm__("FUN_080894a0");

extern CHBEventType hBMOSTMessageType __asm__("d_09a6b810");
extern CHBSerializationID hBMOSTMessageID __asm__("d_09a6b804");
extern const char hBMOSTMessageName[] __asm__("s_093d73b0");
CHBEventCreator createHBMOSTMessage __asm__("FUN_0808d008");
void registerHBMOSTMessage(int initialize, int priority) __asm__("FUN_0808d038");

extern CHBEventType hBDaemonInterfaceResponseEventType __asm__("d_09d0a764");
extern CHBSerializationID hBDaemonInterfaceResponseEventID __asm__("d_09d0a758");
extern const char hBDaemonInterfaceResponseEventName[] __asm__("s_09801428");
CHBEventCreator createHBDaemonInterfaceResponseEvent __asm__("FUN_08c55b68");
void registerHBDaemonInterfaceResponseEvent(int initialize, int priority) __asm__("FUN_08c55be0");

extern CHBEventType hBDaemonInterfaceRequestEventType __asm__("d_09d0a774");
extern CHBSerializationID hBDaemonInterfaceRequestEventID __asm__("d_09d0a768");
extern const char hBDaemonInterfaceRequestEventName[] __asm__("s_09801474");
CHBEventCreator createHBDaemonInterfaceRequestEvent __asm__("FUN_08c55d9c");
void registerHBDaemonInterfaceRequestEvent(int initialize, int priority) __asm__("FUN_08c55dd4");

extern CHBEventType sGBluetoothVariantCodingProviderResponseEventType __asm__("d_09d7d890");
extern CHBSerializationID sGBluetoothVariantCodingProviderResponseEventID __asm__("d_09d7d884");
extern const char sGBluetoothVariantCodingProviderResponseEventName[] __asm__("s_0997d350");
CHBEventCreator createSGBluetoothVariantCodingProviderResponseEvent __asm__("FUN_090320f8");
void registerSGBluetoothVariantCodingProviderResponseEvent(int initialize, int priority) __asm__("FUN_09032170");

extern CHBEventType sGBluetoothVariantCodingProviderRequestEventType __asm__("d_09d7d8a0");
extern CHBSerializationID sGBluetoothVariantCodingProviderRequestEventID __asm__("d_09d7d894");
extern const char sGBluetoothVariantCodingProviderRequestEventName[] __asm__("s_0997d3ac");
CHBEventCreator createSGBluetoothVariantCodingProviderRequestEvent __asm__("FUN_09032350");
void registerSGBluetoothVariantCodingProviderRequestEvent(int initialize, int priority) __asm__("FUN_09032388");

extern CHBEventType sPVCardExchangeResponseEventType __asm__("d_09d816b4");
extern CHBSerializationID sPVCardExchangeResponseEventID __asm__("d_09d816a8");
extern const char sPVCardExchangeResponseEventName[] __asm__("s_099dc188");
CHBEventCreator createSPVCardExchangeResponseEvent __asm__("FUN_091d3fa4");
void registerSPVCardExchangeResponseEvent(int initialize, int priority) __asm__("FUN_091d401c");

extern CHBEventType sPVCardExchangeRequestEventType __asm__("d_09d816c4");
extern CHBSerializationID sPVCardExchangeRequestEventID __asm__("d_09d816b8");
extern const char sPVCardExchangeRequestEventName[] __asm__("s_099dc1f0");
CHBEventCreator createSPVCardExchangeRequestEvent __asm__("FUN_091d42c0");
void registerSPVCardExchangeRequestEvent(int initialize, int priority) __asm__("FUN_091d42f8");

void registerHBMOSTServiceBrokerRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBMOSTServiceBrokerRequestEventType, hBMOSTServiceBrokerRequestEventID, hBMOSTServiceBrokerRequestEventName, createHBMOSTServiceBrokerRequestEvent);
}

void registerHBMOSTControlResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBMOSTControlResponseEventType, hBMOSTControlResponseEventID, hBMOSTControlResponseEventName, createHBMOSTControlResponseEvent);
}

void registerHBMOSTControlRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBMOSTControlRequestEventType, hBMOSTControlRequestEventID, hBMOSTControlRequestEventName, createHBMOSTControlRequestEvent);
}

void registerHBMOSTMessage(int initialize, int priority)
{
    registerEvent(initialize, priority, hBMOSTMessageType, hBMOSTMessageID, hBMOSTMessageName, createHBMOSTMessage);
}

void registerHBDaemonInterfaceResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBDaemonInterfaceResponseEventType, hBDaemonInterfaceResponseEventID, hBDaemonInterfaceResponseEventName, createHBDaemonInterfaceResponseEvent);
}

void registerHBDaemonInterfaceRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBDaemonInterfaceRequestEventType, hBDaemonInterfaceRequestEventID, hBDaemonInterfaceRequestEventName, createHBDaemonInterfaceRequestEvent);
}

void registerSGBluetoothVariantCodingProviderResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGBluetoothVariantCodingProviderResponseEventType, sGBluetoothVariantCodingProviderResponseEventID, sGBluetoothVariantCodingProviderResponseEventName, createSGBluetoothVariantCodingProviderResponseEvent);
}

void registerSGBluetoothVariantCodingProviderRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGBluetoothVariantCodingProviderRequestEventType, sGBluetoothVariantCodingProviderRequestEventID, sGBluetoothVariantCodingProviderRequestEventName, createSGBluetoothVariantCodingProviderRequestEvent);
}

void registerSPVCardExchangeResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sPVCardExchangeResponseEventType, sPVCardExchangeResponseEventID, sPVCardExchangeResponseEventName, createSPVCardExchangeResponseEvent);
}

void registerSPVCardExchangeRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sPVCardExchangeRequestEventType, sPVCardExchangeRequestEventID, sPVCardExchangeRequestEventName, createSPVCardExchangeRequestEvent);
}
