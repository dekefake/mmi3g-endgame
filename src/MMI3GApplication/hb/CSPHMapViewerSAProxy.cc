/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct SetType3DValue {
    int m_0[1];
};

struct RBSetPositionValue {
    int m_0[1];
};

struct CSPHMapViewerSARequestData {
    void set428(const int &value) { m_428 = value; }
    void set432(const int &value) { m_432 = value; }
    void set436(const int &value) { m_436 = value; }
    void set456(const int &value) { m_456 = value; }
    void set540(const int &value) { m_540 = value; }
    void set548(const int &value) { m_548 = value; }
    int m_0[107];
    int m_428;
    int m_432;
    int m_436;
    SetType3DValue m_440;
    int m_444[3];
    int m_456;
    int m_460[20];
    int m_540;
    RBSetPositionValue m_544;
    int m_548;
};

struct CSPHMapViewerSARequest : public CHBRequestMessage {
    CSPHMapViewerSARequestData &data() { return m_data; }

    CSPHMapViewerSARequestData m_data;
};

class CSPHMapViewerSAProxy : public CHBRequestProxy {
public:
    void requestShowTMCMessages(int value) __asm__("FUN_090655a0");
    void requestGoToTMCMessage(int value) __asm__("FUN_090655d8");
    void requestAutoZoomEnable(int value) __asm__("FUN_09065610");
    void requestManoeuvreZoomEnable(int value) __asm__("FUN_09065648");
    void requestSetType3D(const SetType3DValue &value) __asm__("FUN_09065680");
    void requestRBSelectAlternativeRoute(int value) __asm__("FUN_090657f8");
    void requestShowSpeedAndFlow(int value) __asm__("FUN_09065ad8");
    void requestRBSetPosition(const RBSetPositionValue &value) __asm__("FUN_09065b10");
    void requestChangeCarUpdateInterval(int value) __asm__("FUN_09065b80");

private:
    CSPHMapViewerSARequest *createMessage(int kind) __asm__("FUN_09065074");
};

void CSPHMapViewerSAProxy::requestShowTMCMessages(int value)
{
    CSPHMapViewerSARequest *message = createMessage(24);
    message->data().set428(value);
    post(message);
}

void CSPHMapViewerSAProxy::requestGoToTMCMessage(int value)
{
    CSPHMapViewerSARequest *message = createMessage(28);
    message->data().set432(value);
    post(message);
}

void CSPHMapViewerSAProxy::requestAutoZoomEnable(int value)
{
    CSPHMapViewerSARequest *message = createMessage(25);
    message->data().set436(value);
    post(message);
}

void CSPHMapViewerSAProxy::requestManoeuvreZoomEnable(int value)
{
    CSPHMapViewerSARequest *message = createMessage(26);
    message->data().set436(value);
    post(message);
}

void CSPHMapViewerSAProxy::requestSetType3D(const SetType3DValue &value)
{
    CSPHMapViewerSARequest *message = createMessage(10);
    message->data().m_440 = value;
    post(message);
}

void CSPHMapViewerSAProxy::requestRBSelectAlternativeRoute(int value)
{
    CSPHMapViewerSARequest *message = createMessage(35);
    message->data().set456(value);
    post(message);
}

void CSPHMapViewerSAProxy::requestShowSpeedAndFlow(int value)
{
    CSPHMapViewerSARequest *message = createMessage(47);
    message->data().set540(value);
    post(message);
}

void CSPHMapViewerSAProxy::requestRBSetPosition(const RBSetPositionValue &value)
{
    CSPHMapViewerSARequest *message = createMessage(48);
    message->data().m_544 = value;
    post(message);
}

void CSPHMapViewerSAProxy::requestChangeCarUpdateInterval(int value)
{
    CSPHMapViewerSARequest *message = createMessage(52);
    message->data().set548(value);
    post(message);
}
