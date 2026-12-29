/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHTVTunerRequestData {
    char m_0[8];
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    char m_32[8];
    int m_40;
    int m_44;
    char m_48[20];
    int m_68;
    char m_72[4];
    int m_76;
    int m_80;
};

struct CSPHTVTunerRequest : public CHBRequestMessage {
    CSPHTVTunerRequestData &data() { return m_data; }

    CSPHTVTunerRequestData m_data;
};

class CSPHTVTunerProxy : public CHBRequestProxy {
public:
    void sendSelectNextService(const int &value1, const int &value2) __asm__("FUN_091c1064");
    void sendSetNormArea(const int &value) __asm__("FUN_091c114c");
    void sendSetTerminalMode(const int &value1, const int &value2) __asm__("FUN_091c11f4");
    void sendSetEPGMode(const int &value) __asm__("FUN_091c1278");
    void sendKeyPressed(const int &value1, const int &value2) __asm__("FUN_091c1328");
    void sendSwitchSource(const int &value) __asm__("FUN_091c10a4");
    void sendSetAudioFormat(const int &value) __asm__("FUN_091c10dc");
    void sendSetVideoFormat(const int &value) __asm__("FUN_091c1114");

private:
    CSPHTVTunerRequest *createMessage(int kind) __asm__("FUN_091c0fd4");
};

void CSPHTVTunerProxy::sendSelectNextService(const int &value1, const int &value2)
{
    CSPHTVTunerRequest *message = createMessage(1);
    message->data().m_8 = value1;
    message->data().m_12 = value2;
    post(message);
}

void CSPHTVTunerProxy::sendSetNormArea(const int &value)
{
    CSPHTVTunerRequest *message = createMessage(4);
    message->data().m_28 = value;
    post(message);
}

void CSPHTVTunerProxy::sendSetTerminalMode(const int &value1, const int &value2)
{
    CSPHTVTunerRequest *message = createMessage(7);
    message->data().m_40 = value1;
    message->data().m_44 = value2;
    post(message);
}

void CSPHTVTunerProxy::sendSetEPGMode(const int &value)
{
    CSPHTVTunerRequest *message = createMessage(10);
    message->data().m_68 = value;
    post(message);
}

void CSPHTVTunerProxy::sendKeyPressed(const int &value1, const int &value2)
{
    CSPHTVTunerRequest *message = createMessage(14);
    message->data().m_76 = value1;
    message->data().m_80 = value2;
    post(message);
}

void CSPHTVTunerProxy::sendSwitchSource(const int &value)
{
    CSPHTVTunerRequest *message = createMessage(2);
    message->data().m_16 = value;
    post(message);
}

void CSPHTVTunerProxy::sendSetAudioFormat(const int &value)
{
    CSPHTVTunerRequest *message = createMessage(3);
    message->data().m_20 = value;
    post(message);
}

void CSPHTVTunerProxy::sendSetVideoFormat(const int &value)
{
    CSPHTVTunerRequest *message = createMessage(12);
    message->data().m_24 = value;
    post(message);
}
