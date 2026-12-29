/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHCarClimateRequestData {
    char m_0[8];
    int m_8;
    char m_12[12];
    int m_24;
    char m_28[8];
    int m_36;
    char m_40[4];
    int m_44;
};

struct CSPHCarClimateRequest : public CHBRequestMessage {
    CSPHCarClimateRequestData &data() { return m_data; }

    CSPHCarClimateRequestData m_data;
};

class CSPHCarClimateProxy : public CHBRequestProxy {
public:
    void sendSetACAirDistributionFrontRight(const int &value) __asm__("FUN_0914832c");
    void sendSetACAirDistributionRearLeft(const int &value) __asm__("FUN_09148364");
    void sendSetACAirDistributionRearRight(const int &value) __asm__("FUN_0914839c");
    void sendSetACSyncMode(const int &value) __asm__("FUN_09148524");
    void sendSwitchAUXHeater(const int &value) __asm__("FUN_09148674");
    void sendSwitchAUXQuickheater(const int &value) __asm__("FUN_091486ac");
    void sendSwitchAUXTimerStatus(const int &value) __asm__("FUN_09148754");

private:
    CSPHCarClimateRequest *createMessage(int kind) __asm__("FUN_091481d4");
};

void CSPHCarClimateProxy::sendSetACAirDistributionFrontRight(const int &value)
{
    CSPHCarClimateRequest *message = createMessage(6);
    message->data().m_8 = value;
    post(message);
}

void CSPHCarClimateProxy::sendSetACAirDistributionRearLeft(const int &value)
{
    CSPHCarClimateRequest *message = createMessage(7);
    message->data().m_8 = value;
    post(message);
}

void CSPHCarClimateProxy::sendSetACAirDistributionRearRight(const int &value)
{
    CSPHCarClimateRequest *message = createMessage(8);
    message->data().m_8 = value;
    post(message);
}

void CSPHCarClimateProxy::sendSetACSyncMode(const int &value)
{
    CSPHCarClimateRequest *message = createMessage(14);
    message->data().m_24 = value;
    post(message);
}

void CSPHCarClimateProxy::sendSwitchAUXHeater(const int &value)
{
    CSPHCarClimateRequest *message = createMessage(18);
    message->data().m_36 = value;
    post(message);
}

void CSPHCarClimateProxy::sendSwitchAUXQuickheater(const int &value)
{
    CSPHCarClimateRequest *message = createMessage(19);
    message->data().m_36 = value;
    post(message);
}

void CSPHCarClimateProxy::sendSwitchAUXTimerStatus(const int &value)
{
    CSPHCarClimateRequest *message = createMessage(21);
    message->data().m_44 = value;
    post(message);
}
