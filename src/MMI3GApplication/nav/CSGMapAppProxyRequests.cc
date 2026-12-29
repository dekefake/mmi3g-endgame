/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct MapAppValueA {
    MapAppValueA &operator=(const MapAppValueA &other) __asm__("FUN_08d66448");
    char m_0[16];
};

struct CSGMapAppRequestData {
    void set0(const char &value) { m_0 = value; }
    char m_0;
    char m_1[3];
    MapAppValueA m_4;
    MapAppValueA m_20;
    int m_36;
    int m_40;
    char m_44[56];
    int m_100;
    char m_104[4];
    int m_108;
};

struct CSGMapAppRequest : public CHBRequestMessage {
    CSGMapAppRequestData &data() { return m_data; }

    CSGMapAppRequestData m_data;
};

class CSGMapAppProxy : public CHBRequestProxy {
public:
    void sendRequest10(char value1, int value2) __asm__("FUN_08dca950");
    void sendRequest27(char value1, int value2) __asm__("FUN_08dca990");
    void sendRequest18(const int &value) __asm__("FUN_08dcaaa0");
    void sendRequest38(const int &value) __asm__("FUN_08dcaad8");
    void sendRequest11(char value1, const MapAppValueA &value2, const MapAppValueA &value3) __asm__("FUN_08dca8ec");

private:
    CSGMapAppRequest *createMessage(int kind) __asm__("FUN_08dca898");
};

void CSGMapAppProxy::sendRequest10(char value1, int value2)
{
    CSGMapAppRequest *message = createMessage(10);
    message->data().set0(value1);
    message->data().m_36 = value2;
    post(message);
}

void CSGMapAppProxy::sendRequest27(char value1, int value2)
{
    CSGMapAppRequest *message = createMessage(27);
    message->data().set0(value1);
    message->data().m_40 = value2;
    post(message);
}

void CSGMapAppProxy::sendRequest18(const int &value)
{
    CSGMapAppRequest *message = createMessage(18);
    message->data().m_100 = value;
    post(message);
}

void CSGMapAppProxy::sendRequest38(const int &value)
{
    CSGMapAppRequest *message = createMessage(38);
    message->data().m_108 = value;
    post(message);
}

void CSGMapAppProxy::sendRequest11(char value1, const MapAppValueA &value2, const MapAppValueA &value3)
{
    CSGMapAppRequest *message = createMessage(11);
    message->data().set0(value1);
    message->data().m_4 = value2;
    message->data().m_20 = value3;
    post(message);
}
