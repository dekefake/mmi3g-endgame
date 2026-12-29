/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct MapViewerSAValueA {
    MapViewerSAValueA &operator=(const MapViewerSAValueA &other) __asm__("FUN_0906176c");
    char m_0[16];
};

struct CSPHMapViewerSARequestData {
    void set60(const short &value) { m_60 = value; }
    void set0(const char &value) { m_0 = value; }
    char m_0;
    char m_1[3];
    MapViewerSAValueA m_4;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    char m_36[24];
    short m_60;
};

struct CSPHMapViewerSARequest : public CHBRequestMessage {
    CSPHMapViewerSARequestData &data() { return m_data; }

    CSPHMapViewerSARequestData m_data;
};

class CSPHMapViewerSAProxy : public CHBRequestProxy {
public:
    void requestViewSetScreenViewport(char value1, const MapViewerSAValueA &value2) __asm__("FUN_090650c8");
    void requestViewSetVisible(char value1, int value2) __asm__("FUN_0906511c");
    void requestViewFreeze(char value1, int value2) __asm__("FUN_0906515c");
    void requestSelectView(char value) __asm__("FUN_090651ec");
    void requestSetViewType(const int &value) __asm__("FUN_09065224");
    void requestSetMode(const int &value) __asm__("FUN_0906525c");
    void requestSetRotation(short value) __asm__("FUN_090653d0");

private:
    CSPHMapViewerSARequest *createMessage(int kind) __asm__("FUN_09065074");
};

void CSPHMapViewerSAProxy::requestViewSetScreenViewport(char value1, const MapViewerSAValueA &value2)
{
    CSPHMapViewerSARequest *message = createMessage(7);
    message->data().set0(value1);
    message->data().m_4 = value2;
    post(message);
}

void CSPHMapViewerSAProxy::requestViewSetVisible(char value1, int value2)
{
    CSPHMapViewerSARequest *message = createMessage(6);
    message->data().set0(value1);
    message->data().m_20 = value2;
    post(message);
}

void CSPHMapViewerSAProxy::requestViewFreeze(char value1, int value2)
{
    CSPHMapViewerSARequest *message = createMessage(20);
    message->data().set0(value1);
    message->data().m_24 = value2;
    post(message);
}

void CSPHMapViewerSAProxy::requestSelectView(char value)
{
    CSPHMapViewerSARequest *message = createMessage(13);
    message->data().set0(value);
    post(message);
}

void CSPHMapViewerSAProxy::requestSetViewType(const int &value)
{
    CSPHMapViewerSARequest *message = createMessage(27);
    message->data().m_28 = value;
    post(message);
}

void CSPHMapViewerSAProxy::requestSetMode(const int &value)
{
    CSPHMapViewerSARequest *message = createMessage(12);
    message->data().m_32 = value;
    post(message);
}

void CSPHMapViewerSAProxy::requestSetRotation(short value)
{
    CSPHMapViewerSARequest *message = createMessage(1);
    message->data().set60(value);
    post(message);
}
