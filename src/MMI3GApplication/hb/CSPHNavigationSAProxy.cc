/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct RmRouteDeleteAllValue {
    int m_0[1];
};

struct PoiSetSortOrder2Value {
    int m_0[1];
};

struct SdsDestinationGetValue {
    int m_0[1];
};

struct CSPHNavigationSARequestData {
    void set876(const int &value) { m_876 = value; }
    void set964(const int &value) { m_964 = value; }
    void set1348(const int &value) { m_1348 = value; }
    void set1380(const int &value) { m_1380 = value; }
    int m_0[204];
    SdsDestinationGetValue m_816;
    int m_820[14];
    int m_876;
    int m_880[21];
    int m_964;
    int m_968[95];
    int m_1348;
    RmRouteDeleteAllValue m_1352;
    int m_1356[4];
    PoiSetSortOrder2Value m_1372;
    int m_1376;
    int m_1380;
};

struct CSPHNavigationSARequest : public CHBRequestMessage {
    CSPHNavigationSARequestData &data() { return m_data; }

    CSPHNavigationSARequestData m_data;
};

class CSPHNavigationSAProxy : public CHBRequestProxy {
public:
    void requestPoiSetSortOrder(int value) __asm__("FUN_08711f38");
    void requestRgStartGuidanceCalculatedRoute(int value) __asm__("FUN_08711f98");
    void requestTrDeleteTrace(int value) __asm__("FUN_08712254");
    void requestRmRouteDeleteAll(const RmRouteDeleteAllValue &value) __asm__("FUN_08712374");
    void requestPoiSetSortOrder2(const PoiSetSortOrder2Value &value) __asm__("FUN_0871257c");
    void requestEnableRgStreetList(int value) __asm__("FUN_087125fc");
    void requestEnableRgDetailedStreetList(int value) __asm__("FUN_08712634");
    void requestEnableRgPoiInfo(int value) __asm__("FUN_0871266c");
    void requestSdsDestinationGet(const SdsDestinationGetValue &value) __asm__("FUN_087126fc");

private:
    CSPHNavigationSARequest *createMessage(int kind) __asm__("FUN_08711134");
};

void CSPHNavigationSAProxy::requestPoiSetSortOrder(int value)
{
    CSPHNavigationSARequest *message = createMessage(56);
    message->data().set876(value);
    post(message);
}

void CSPHNavigationSAProxy::requestRgStartGuidanceCalculatedRoute(int value)
{
    CSPHNavigationSARequest *message = createMessage(60);
    message->data().set964(value);
    post(message);
}

void CSPHNavigationSAProxy::requestTrDeleteTrace(int value)
{
    CSPHNavigationSARequest *message = createMessage(71);
    message->data().set1348(value);
    post(message);
}

void CSPHNavigationSAProxy::requestRmRouteDeleteAll(const RmRouteDeleteAllValue &value)
{
    CSPHNavigationSARequest *message = createMessage(77);
    message->data().m_1352 = value;
    post(message);
}

void CSPHNavigationSAProxy::requestPoiSetSortOrder2(const PoiSetSortOrder2Value &value)
{
    CSPHNavigationSARequest *message = createMessage(84);
    message->data().m_1372 = value;
    post(message);
}

void CSPHNavigationSAProxy::requestEnableRgStreetList(int value)
{
    CSPHNavigationSARequest *message = createMessage(86);
    message->data().set1380(value);
    post(message);
}

void CSPHNavigationSAProxy::requestEnableRgDetailedStreetList(int value)
{
    CSPHNavigationSARequest *message = createMessage(87);
    message->data().set1380(value);
    post(message);
}

void CSPHNavigationSAProxy::requestEnableRgPoiInfo(int value)
{
    CSPHNavigationSARequest *message = createMessage(88);
    message->data().set1380(value);
    post(message);
}

void CSPHNavigationSAProxy::requestSdsDestinationGet(const SdsDestinationGetValue &value)
{
    CSPHNavigationSARequest *message = createMessage(90);
    message->data().m_816 = value;
    post(message);
}
