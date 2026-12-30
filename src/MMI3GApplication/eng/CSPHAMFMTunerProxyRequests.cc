/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHAMFMTunerRequestData {
    void set12(const short &value) { m_12 = value; }
    char m_0[8];
    int m_8;
    short m_12;
    char m_14[2];
    int m_16;
    int m_20;
    char m_24[4];
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
};

struct CSPHAMFMTunerRequest : public CHBRequestMessage {
    CSPHAMFMTunerRequestData &data() { return m_data; }

    CSPHAMFMTunerRequestData m_data;
};

class CSPHAMFMTunerProxy : public CHBRequestProxy {
public:
    void setFrequency(int value1, short value2) __asm__("FUN_0912bdc0");
    void sendSeekStation(const int &value) __asm__("FUN_0912be04");
    void sendAutostore(const int &value) __asm__("FUN_0912be3c");
    void sendSwitchREG(const int &value) __asm__("FUN_0912beac");
    void sendSwitchLinkingDeviceUsage(const int &value) __asm__("FUN_0912bee4");
    void sendReset(const int &value) __asm__("FUN_0912bf1c");
    void requestStationType(int value1, const int &value2, short value3) __asm__("FUN_0912bf54");
    void requestStation(const int &value) __asm__("FUN_0912bfa0");

private:
    CSPHAMFMTunerRequest *createMessage(int kind) __asm__("FUN_0912bd08");
};

void CSPHAMFMTunerProxy::setFrequency(int value1, short value2)
{
    CSPHAMFMTunerRequest *message = createMessage(0);
    message->data().m_8 = value1;
    message->data().set12(value2);
    post(message);
}

void CSPHAMFMTunerProxy::sendSeekStation(const int &value)
{
    CSPHAMFMTunerRequest *message = createMessage(1);
    message->data().m_16 = value;
    post(message);
}

void CSPHAMFMTunerProxy::sendAutostore(const int &value)
{
    CSPHAMFMTunerRequest *message = createMessage(2);
    message->data().m_20 = value;
    post(message);
}

void CSPHAMFMTunerProxy::sendSwitchREG(const int &value)
{
    CSPHAMFMTunerRequest *message = createMessage(6);
    message->data().m_28 = value;
    post(message);
}

void CSPHAMFMTunerProxy::sendSwitchLinkingDeviceUsage(const int &value)
{
    CSPHAMFMTunerRequest *message = createMessage(7);
    message->data().m_32 = value;
    post(message);
}

void CSPHAMFMTunerProxy::sendReset(const int &value)
{
    CSPHAMFMTunerRequest *message = createMessage(8);
    message->data().m_36 = value;
    post(message);
}

void CSPHAMFMTunerProxy::requestStationType(int value1, const int &value2, short value3)
{
    CSPHAMFMTunerRequest *message = createMessage(9);
    message->data().m_8 = value1;
    message->data().m_40 = value2;
    message->data().set12(value3);
    post(message);
}

void CSPHAMFMTunerProxy::requestStation(const int &value)
{
    CSPHAMFMTunerRequest *message = createMessage(10);
    message->data().m_44 = value;
    post(message);
}
