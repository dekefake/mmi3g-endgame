/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBEventType hBMOSTServiceBrokerResponseEventType __asm__("d_09a6af4c");
extern CHBSerializationID hBMOSTServiceBrokerResponseEventID __asm__("d_09a6af40");
extern const char hBMOSTServiceBrokerResponseEventName[] __asm__("s_093d3708");
CHBEventCreator createHBMOSTServiceBrokerResponseEvent __asm__("FUN_080621c8");
void registerHBMOSTServiceBrokerResponseEvent(int initialize, int priority) __asm__("FUN_08062240");

extern CHBEventType gMapWindowManagerRequestEventType __asm__("d_09a6c780");
extern CHBSerializationID gMapWindowManagerRequestEventID __asm__("d_09a6c774");
extern const char gMapWindowManagerRequestEventName[] __asm__("s_093e2350");
CHBEventCreator createGMapWindowManagerRequestEvent __asm__("FUN_080d2ab4");
void registerGMapWindowManagerRequestEvent(int initialize, int priority) __asm__("FUN_080d2aec");

extern CHBEventType sGTMCResponseEventType __asm__("d_09a6cbe0");
extern CHBSerializationID sGTMCResponseEventID __asm__("d_09a6cbd4");
extern const char sGTMCResponseEventName[] __asm__("s_093e8d70");
CHBEventCreator createSGTMCResponseEvent __asm__("FUN_0810edb8");
void registerSGTMCResponseEvent(int initialize, int priority) __asm__("FUN_0810ef3c");

extern CHBEventType sGTMCRequestEventType __asm__("d_09a6cbf0");
extern CHBSerializationID sGTMCRequestEventID __asm__("d_09a6cbe4");
extern const char sGTMCRequestEventName[] __asm__("s_093e8dc4");
CHBEventCreator createSGTMCRequestEvent __asm__("FUN_0810f294");
void registerSGTMCRequestEvent(int initialize, int priority) __asm__("FUN_0810f2cc");

extern CHBEventType hBRootServiceResponseEventType __asm__("d_09d0ad04");
extern CHBSerializationID hBRootServiceResponseEventID __asm__("d_09d0acf8");
extern const char hBRootServiceResponseEventName[] __asm__("s_09806100");
CHBEventCreator createHBRootServiceResponseEvent __asm__("FUN_08c74b24");
void registerHBRootServiceResponseEvent(int initialize, int priority) __asm__("FUN_08c74b9c");

extern CHBEventType hBRootServiceRequestEventType __asm__("d_09d0ad14");
extern CHBSerializationID hBRootServiceRequestEventID __asm__("d_09d0ad08");
extern const char hBRootServiceRequestEventName[] __asm__("s_09806148");
CHBEventCreator createHBRootServiceRequestEvent __asm__("FUN_08c74d58");
void registerHBRootServiceRequestEvent(int initialize, int priority) __asm__("FUN_08c74d90");

extern CHBEventType gMapLandmarkViewResponseEventType __asm__("d_09d0d038");
extern CHBSerializationID gMapLandmarkViewResponseEventID __asm__("d_09d0d02c");
extern const char gMapLandmarkViewResponseEventName[] __asm__("s_09832a38");
CHBEventCreator createGMapLandmarkViewResponseEvent __asm__("FUN_08d2285c");
void registerGMapLandmarkViewResponseEvent(int initialize, int priority) __asm__("FUN_08d228d4");

extern CHBEventType gMapLandmarkViewRequestEventType __asm__("d_09d0d048");
extern CHBSerializationID gMapLandmarkViewRequestEventID __asm__("d_09d0d03c");
extern const char gMapLandmarkViewRequestEventName[] __asm__("s_09832a84");
CHBEventCreator createGMapLandmarkViewRequestEvent __asm__("FUN_08d22c5c");
void registerGMapLandmarkViewRequestEvent(int initialize, int priority) __asm__("FUN_08d22c94");

extern CHBEventType gMapCompassResponseEventType __asm__("d_09d0d084");
extern CHBSerializationID gMapCompassResponseEventID __asm__("d_09d0d078");
extern const char gMapCompassResponseEventName[] __asm__("s_09832ba8");
CHBEventCreator createGMapCompassResponseEvent __asm__("FUN_08d236e8");
void registerGMapCompassResponseEvent(int initialize, int priority) __asm__("FUN_08d23760");

extern CHBEventType gMapCompassRequestEventType __asm__("d_09d0d094");
extern CHBSerializationID gMapCompassRequestEventID __asm__("d_09d0d088");
extern const char gMapCompassRequestEventName[] __asm__("s_09832bf0");
CHBEventCreator createGMapCompassRequestEvent __asm__("FUN_08d23a70");
void registerGMapCompassRequestEvent(int initialize, int priority) __asm__("FUN_08d23aa8");

extern CHBEventType gMapJVResponseEventType __asm__("d_09d0d0d4");
extern CHBSerializationID gMapJVResponseEventID __asm__("d_09d0d0c8");
extern const char gMapJVResponseEventName[] __asm__("s_09832dc4");
CHBEventCreator createGMapJVResponseEvent __asm__("FUN_08d25470");
void registerGMapJVResponseEvent(int initialize, int priority) __asm__("FUN_08d2556c");

extern CHBEventType gMapJVRequestEventType __asm__("d_09d0d0e4");
extern CHBSerializationID gMapJVRequestEventID __asm__("d_09d0d0d8");
extern const char gMapJVRequestEventName[] __asm__("s_09832e08");
CHBEventCreator createGMapJVRequestEvent __asm__("FUN_08d25ae4");
void registerGMapJVRequestEvent(int initialize, int priority) __asm__("FUN_08d25b1c");

extern CHBEventType gMapRGSResponseEventType __asm__("d_09d0d120");
extern CHBSerializationID gMapRGSResponseEventID __asm__("d_09d0d114");
extern const char gMapRGSResponseEventName[] __asm__("s_09832f28");
CHBEventCreator createGMapRGSResponseEvent __asm__("FUN_08d267c4");
void registerGMapRGSResponseEvent(int initialize, int priority) __asm__("FUN_08d2683c");

extern CHBEventType gMapRGSRequestEventType __asm__("d_09d0d130");
extern CHBSerializationID gMapRGSRequestEventID __asm__("d_09d0d124");
extern const char gMapRGSRequestEventName[] __asm__("s_09832f6c");
CHBEventCreator createGMapRGSRequestEvent __asm__("FUN_08d26ce0");
void registerGMapRGSRequestEvent(int initialize, int priority) __asm__("FUN_08d26d18");

extern CHBEventType gMapIZResponseEventType __asm__("d_09d0d16c");
extern CHBSerializationID gMapIZResponseEventID __asm__("d_09d0d160");
extern const char gMapIZResponseEventName[] __asm__("s_098330c0");
CHBEventCreator createGMapIZResponseEvent __asm__("FUN_08d27b2c");
void registerGMapIZResponseEvent(int initialize, int priority) __asm__("FUN_08d27c60");

extern CHBEventType gMapIZRequestEventType __asm__("d_09d0d17c");
extern CHBSerializationID gMapIZRequestEventID __asm__("d_09d0d170");
extern const char gMapIZRequestEventName[] __asm__("s_09833104");
CHBEventCreator createGMapIZRequestEvent __asm__("FUN_08d280a8");
void registerGMapIZRequestEvent(int initialize, int priority) __asm__("FUN_08d280e0");

extern CHBEventType gMap2DResponseEventType __asm__("d_09d0d1bc");
extern CHBSerializationID gMap2DResponseEventID __asm__("d_09d0d1b0");
extern const char gMap2DResponseEventName[] __asm__("s_0983352c");
CHBEventCreator createGMap2DResponseEvent __asm__("FUN_08d2df0c");
void registerGMap2DResponseEvent(int initialize, int priority) __asm__("FUN_08d2e1dc");

extern CHBEventType gMap2DRequestEventType __asm__("d_09d0d1cc");
extern CHBSerializationID gMap2DRequestEventID __asm__("d_09d0d1c0");
extern const char gMap2DRequestEventName[] __asm__("s_09833584");
CHBEventCreator createGMap2DRequestEvent __asm__("FUN_08d2f738");
void registerGMap2DRequestEvent(int initialize, int priority) __asm__("FUN_08d2f770");

void registerHBMOSTServiceBrokerResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBMOSTServiceBrokerResponseEventType, hBMOSTServiceBrokerResponseEventID, hBMOSTServiceBrokerResponseEventName, createHBMOSTServiceBrokerResponseEvent);
}

void registerGMapWindowManagerRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, gMapWindowManagerRequestEventType, gMapWindowManagerRequestEventID, gMapWindowManagerRequestEventName, createGMapWindowManagerRequestEvent);
}

void registerSGTMCResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGTMCResponseEventType, sGTMCResponseEventID, sGTMCResponseEventName, createSGTMCResponseEvent);
}

void registerSGTMCRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, sGTMCRequestEventType, sGTMCRequestEventID, sGTMCRequestEventName, createSGTMCRequestEvent);
}

void registerHBRootServiceResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBRootServiceResponseEventType, hBRootServiceResponseEventID, hBRootServiceResponseEventName, createHBRootServiceResponseEvent);
}

void registerHBRootServiceRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, hBRootServiceRequestEventType, hBRootServiceRequestEventID, hBRootServiceRequestEventName, createHBRootServiceRequestEvent);
}

void registerGMapLandmarkViewResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, gMapLandmarkViewResponseEventType, gMapLandmarkViewResponseEventID, gMapLandmarkViewResponseEventName, createGMapLandmarkViewResponseEvent);
}

void registerGMapLandmarkViewRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, gMapLandmarkViewRequestEventType, gMapLandmarkViewRequestEventID, gMapLandmarkViewRequestEventName, createGMapLandmarkViewRequestEvent);
}

void registerGMapCompassResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, gMapCompassResponseEventType, gMapCompassResponseEventID, gMapCompassResponseEventName, createGMapCompassResponseEvent);
}

void registerGMapCompassRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, gMapCompassRequestEventType, gMapCompassRequestEventID, gMapCompassRequestEventName, createGMapCompassRequestEvent);
}

void registerGMapJVResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, gMapJVResponseEventType, gMapJVResponseEventID, gMapJVResponseEventName, createGMapJVResponseEvent);
}

void registerGMapJVRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, gMapJVRequestEventType, gMapJVRequestEventID, gMapJVRequestEventName, createGMapJVRequestEvent);
}

void registerGMapRGSResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, gMapRGSResponseEventType, gMapRGSResponseEventID, gMapRGSResponseEventName, createGMapRGSResponseEvent);
}

void registerGMapRGSRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, gMapRGSRequestEventType, gMapRGSRequestEventID, gMapRGSRequestEventName, createGMapRGSRequestEvent);
}

void registerGMapIZResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, gMapIZResponseEventType, gMapIZResponseEventID, gMapIZResponseEventName, createGMapIZResponseEvent);
}

void registerGMapIZRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, gMapIZRequestEventType, gMapIZRequestEventID, gMapIZRequestEventName, createGMapIZRequestEvent);
}

void registerGMap2DResponseEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, gMap2DResponseEventType, gMap2DResponseEventID, gMap2DResponseEventName, createGMap2DResponseEvent);
}

void registerGMap2DRequestEvent(int initialize, int priority)
{
    registerEvent(initialize, priority, gMap2DRequestEventType, gMap2DRequestEventID, gMap2DRequestEventName, createGMap2DRequestEvent);
}
