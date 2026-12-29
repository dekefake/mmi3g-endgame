/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSGOnOffRequestData {
    void set52(const char &value) { m_52 = value; }
    char m_0[8];
    int m_8;
    int m_12;
    char m_16[4];
    int m_20;
    char m_24[28];
    char m_52;
    char m_53[3];
    int m_56;
    int m_60;
};

struct CSGOnOffRequest : public CHBRequestMessage {
    CSGOnOffRequestData &data() { return m_data; }

    CSGOnOffRequestData m_data;
};

class CSGOnOffProxy : public CHBRequestProxy {
public:
    void setMode(const int &value) __asm__("FUN_0876b898");
    void setPowerState(const int &value) __asm__("FUN_0876b8d0");
    void setSpecial(const int &value) __asm__("FUN_0876b9b8");
    void sendRequest23(const int &value) __asm__("FUN_0876bbe0");
    void sendRequest25(char value) __asm__("FUN_0876bc18");
    void sendRequest26(const int &value) __asm__("FUN_0876bc50");

private:
    CSGOnOffRequest *createMessage(int kind) __asm__("FUN_0876b768");
};

void CSGOnOffProxy::setMode(const int &value)
{
    CSGOnOffRequest *message = createMessage(6);
    message->data().m_8 = value;
    post(message);
}

void CSGOnOffProxy::setPowerState(const int &value)
{
    CSGOnOffRequest *message = createMessage(7);
    message->data().m_12 = value;
    post(message);
}

void CSGOnOffProxy::setSpecial(const int &value)
{
    CSGOnOffRequest *message = createMessage(0);
    message->data().m_20 = value;
    post(message);
}

void CSGOnOffProxy::sendRequest23(const int &value)
{
    CSGOnOffRequest *message = createMessage(23);
    message->data().m_56 = value;
    post(message);
}

void CSGOnOffProxy::sendRequest25(char value)
{
    CSGOnOffRequest *message = createMessage(25);
    message->data().set52(value);
    post(message);
}

void CSGOnOffProxy::sendRequest26(const int &value)
{
    CSGOnOffRequest *message = createMessage(26);
    message->data().m_60 = value;
    post(message);
}
