/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHCarDriverAssistanceRequestData {
    char m_0[8];
    int m_8;
    char m_12[4];
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
};

struct CSPHCarDriverAssistanceRequest : public CHBRequestMessage {
    CSPHCarDriverAssistanceRequestData &data() { return m_data; }

    CSPHCarDriverAssistanceRequestData m_data;
};

class CSPHCarDriverAssistanceProxy : public CHBRequestProxy {
public:
    void sendSetLDWSteeringWheelVibration(const int &value) __asm__("FUN_09152750");
    void sendSetHCASteeringWheelIntervention(const int &value) __asm__("FUN_091527c0");
    void sendSetSWABrightness(const int &value) __asm__("FUN_0915282c");
    void sendSetSWAWarningTime(const int &value) __asm__("FUN_09152864");
    void sendSetSWAFrequence(const int &value) __asm__("FUN_0915289c");
    void sendSetACCGongVolume(const int &value) __asm__("FUN_091528d4");
    void sendSetACCTimeGap(const int &value) __asm__("FUN_0915290c");
    void sendSetACCDrivingProgram(const int &value) __asm__("FUN_09152944");
    void sendSetAWVSystem(const int &value) __asm__("FUN_0915297c");
    void sendSetAWVWarning(const int &value) __asm__("FUN_091529b4");

private:
    CSPHCarDriverAssistanceRequest *createMessage(int kind) __asm__("FUN_09152698");
};

void CSPHCarDriverAssistanceProxy::sendSetLDWSteeringWheelVibration(const int &value)
{
    CSPHCarDriverAssistanceRequest *message = createMessage(6);
    message->data().m_8 = value;
    post(message);
}

void CSPHCarDriverAssistanceProxy::sendSetHCASteeringWheelIntervention(const int &value)
{
    CSPHCarDriverAssistanceRequest *message = createMessage(13);
    message->data().m_16 = value;
    post(message);
}

void CSPHCarDriverAssistanceProxy::sendSetSWABrightness(const int &value)
{
    CSPHCarDriverAssistanceRequest *message = createMessage(4);
    message->data().m_20 = value;
    post(message);
}

void CSPHCarDriverAssistanceProxy::sendSetSWAWarningTime(const int &value)
{
    CSPHCarDriverAssistanceRequest *message = createMessage(3);
    message->data().m_24 = value;
    post(message);
}

void CSPHCarDriverAssistanceProxy::sendSetSWAFrequence(const int &value)
{
    CSPHCarDriverAssistanceRequest *message = createMessage(10);
    message->data().m_28 = value;
    post(message);
}

void CSPHCarDriverAssistanceProxy::sendSetACCGongVolume(const int &value)
{
    CSPHCarDriverAssistanceRequest *message = createMessage(0);
    message->data().m_32 = value;
    post(message);
}

void CSPHCarDriverAssistanceProxy::sendSetACCTimeGap(const int &value)
{
    CSPHCarDriverAssistanceRequest *message = createMessage(1);
    message->data().m_36 = value;
    post(message);
}

void CSPHCarDriverAssistanceProxy::sendSetACCDrivingProgram(const int &value)
{
    CSPHCarDriverAssistanceRequest *message = createMessage(2);
    message->data().m_40 = value;
    post(message);
}

void CSPHCarDriverAssistanceProxy::sendSetAWVSystem(const int &value)
{
    CSPHCarDriverAssistanceRequest *message = createMessage(7);
    message->data().m_44 = value;
    post(message);
}

void CSPHCarDriverAssistanceProxy::sendSetAWVWarning(const int &value)
{
    CSPHCarDriverAssistanceRequest *message = createMessage(8);
    message->data().m_48 = value;
    post(message);
}
