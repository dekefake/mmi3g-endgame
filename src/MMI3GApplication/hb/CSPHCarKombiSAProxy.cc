/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHCarKombiSARequestData {
    void set156(const int &value) { m_156 = value; }
    int m_0[39];
    int m_156;
    int m_160;
    int m_164;
    int m_168;
    int m_172;
    int m_176;
    int m_180;
    int m_184;
    int m_188;
    int m_192;
};

struct CSPHCarKombiSARequest : public CHBRequestMessage {
    CSPHCarKombiSARequestData &data() { return m_data; }

    CSPHCarKombiSARequestData m_data;
};

class CSPHCarKombiSAProxy : public CHBRequestProxy {
public:
    void requestSetShiftUpIndication(int value) __asm__("FUN_09157c0c");
    void requestSetLanguage(const int &value) __asm__("FUN_09157c44");
    void requestSetPressureUnit(const int &value) __asm__("FUN_09157c7c");
    void requestSetVolumeUnit(const int &value) __asm__("FUN_09157cb4");
    void requestSetTemperatureUnit(const int &value) __asm__("FUN_09157cec");
    void requestSetDistanceUnit(const int &value) __asm__("FUN_09157d24");
    void requestSetDistanceSpeedUnit(const int &value) __asm__("FUN_09157d5c");
    void requestSetConsumptionUnit(const int &value) __asm__("FUN_09157d94");
    void requestSetClockFormat(const int &value) __asm__("FUN_09157dcc");
    void requestSetDateFormat(const int &value) __asm__("FUN_09157e04");

private:
    CSPHCarKombiSARequest *createMessage(int kind) __asm__("FUN_091579e4");
};

void CSPHCarKombiSAProxy::requestSetShiftUpIndication(int value)
{
    CSPHCarKombiSARequest *message = createMessage(8);
    message->data().set156(value);
    post(message);
}

void CSPHCarKombiSAProxy::requestSetLanguage(const int &value)
{
    CSPHCarKombiSARequest *message = createMessage(7);
    message->data().m_160 = value;
    post(message);
}

void CSPHCarKombiSAProxy::requestSetPressureUnit(const int &value)
{
    CSPHCarKombiSARequest *message = createMessage(9);
    message->data().m_164 = value;
    post(message);
}

void CSPHCarKombiSAProxy::requestSetVolumeUnit(const int &value)
{
    CSPHCarKombiSARequest *message = createMessage(10);
    message->data().m_168 = value;
    post(message);
}

void CSPHCarKombiSAProxy::requestSetTemperatureUnit(const int &value)
{
    CSPHCarKombiSARequest *message = createMessage(11);
    message->data().m_172 = value;
    post(message);
}

void CSPHCarKombiSAProxy::requestSetDistanceUnit(const int &value)
{
    CSPHCarKombiSARequest *message = createMessage(12);
    message->data().m_176 = value;
    post(message);
}

void CSPHCarKombiSAProxy::requestSetDistanceSpeedUnit(const int &value)
{
    CSPHCarKombiSARequest *message = createMessage(13);
    message->data().m_180 = value;
    post(message);
}

void CSPHCarKombiSAProxy::requestSetConsumptionUnit(const int &value)
{
    CSPHCarKombiSARequest *message = createMessage(14);
    message->data().m_184 = value;
    post(message);
}

void CSPHCarKombiSAProxy::requestSetClockFormat(const int &value)
{
    CSPHCarKombiSARequest *message = createMessage(15);
    message->data().m_188 = value;
    post(message);
}

void CSPHCarKombiSAProxy::requestSetDateFormat(const int &value)
{
    CSPHCarKombiSARequest *message = createMessage(16);
    message->data().m_192 = value;
    post(message);
}
