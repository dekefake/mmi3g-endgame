/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBEventType hBBootRequestEventType __asm__("d_09a6b184");
extern CHBSerializationID hBBootRequestEventID __asm__("d_09a6b178");
extern const char hBBootRequestEventName[] __asm__("s_093d4610");
CHBEventCreator createHBBootRequestEvent __asm__("FUN_0806c360");
void registerHBBootRequestEvent(int initialize, int priority) __asm__("FUN_0806c398");

extern CHBEventType hBDmsSqlResponseEventType __asm__("d_09cd8ccc");
extern CHBSerializationID hBDmsSqlResponseEventID __asm__("d_09cd8cc0");
extern const char hBDmsSqlResponseEventName[] __asm__("s_094899a4");
CHBEventCreator createHBDmsSqlResponseEvent __asm__("FUN_0832e208");
void registerHBDmsSqlResponseEvent(int initialize, int priority) __asm__("FUN_0832e240");

extern CHBEventType hBDmsSqlRequestEventType __asm__("d_09cd8cdc");
extern CHBSerializationID hBDmsSqlRequestEventID __asm__("d_09cd8cd0");
extern const char hBDmsSqlRequestEventName[] __asm__("s_09489a00");
CHBEventCreator createHBDmsSqlRequestEvent __asm__("FUN_0832e730");
void registerHBDmsSqlRequestEvent(int initialize, int priority) __asm__("FUN_0832e768");

extern CHBEventType hBDmsAdministrationResponseEventType __asm__("d_09cd8cf4");
extern CHBSerializationID hBDmsAdministrationResponseEventID __asm__("d_09cd8ce8");
extern const char hBDmsAdministrationResponseEventName[] __asm__("s_09489b04");
CHBEventCreator createHBDmsAdministrationResponseEvent __asm__("FUN_0832f988");
void registerHBDmsAdministrationResponseEvent(int initialize, int priority) __asm__("FUN_0832fa00");

extern CHBEventType hBDmsAdministrationRequestEventType __asm__("d_09cd8d04");
extern CHBSerializationID hBDmsAdministrationRequestEventID __asm__("d_09cd8cf8");
extern const char hBDmsAdministrationRequestEventName[] __asm__("s_09489b54");
CHBEventCreator createHBDmsAdministrationRequestEvent __asm__("FUN_0832feb4");
void registerHBDmsAdministrationRequestEvent(int initialize, int priority) __asm__("FUN_0832feec");

extern CHBEventType hBDmsSourceResponseEventType __asm__("d_09cd8d1c");
extern CHBSerializationID hBDmsSourceResponseEventID __asm__("d_09cd8d10");
extern const char hBDmsSourceResponseEventName[] __asm__("s_09489c38");
CHBEventCreator createHBDmsSourceResponseEvent __asm__("FUN_08330f6c");
void registerHBDmsSourceResponseEvent(int initialize, int priority) __asm__("FUN_08330fe4");

extern CHBEventType hBDmsSourceRequestEventType __asm__("d_09cd8d2c");
extern CHBSerializationID hBDmsSourceRequestEventID __asm__("d_09cd8d20");
extern const char hBDmsSourceRequestEventName[] __asm__("s_09489c98");
CHBEventCreator createHBDmsSourceRequestEvent __asm__("FUN_08331810");
void registerHBDmsSourceRequestEvent(int initialize, int priority) __asm__("FUN_08331848");

void registerHBBootRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBBootRequestEventType, hBBootRequestEventID, hBBootRequestEventName, createHBBootRequestEvent);
}

void registerHBDmsSqlResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBDmsSqlResponseEventType, hBDmsSqlResponseEventID, hBDmsSqlResponseEventName, createHBDmsSqlResponseEvent);
}

void registerHBDmsSqlRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBDmsSqlRequestEventType, hBDmsSqlRequestEventID, hBDmsSqlRequestEventName, createHBDmsSqlRequestEvent);
}

void registerHBDmsAdministrationResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBDmsAdministrationResponseEventType, hBDmsAdministrationResponseEventID, hBDmsAdministrationResponseEventName, createHBDmsAdministrationResponseEvent);
}

void registerHBDmsAdministrationRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBDmsAdministrationRequestEventType, hBDmsAdministrationRequestEventID, hBDmsAdministrationRequestEventName, createHBDmsAdministrationRequestEvent);
}

void registerHBDmsSourceResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBDmsSourceResponseEventType, hBDmsSourceResponseEventID, hBDmsSourceResponseEventName, createHBDmsSourceResponseEvent);
}

void registerHBDmsSourceRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBDmsSourceRequestEventType, hBDmsSourceRequestEventID, hBDmsSourceRequestEventName, createHBDmsSourceRequestEvent);
}
