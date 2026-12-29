/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHDABTunerRequestData {
    void set52(const short &value) { m_52 = value; }
    char m_0[16];
    int m_16;
    char m_20[12];
    int m_32;
    char m_36[4];
    int m_40;
    int m_44;
    int m_48;
    short m_52;
    char m_54[2];
    int m_56;
};

struct CSPHDABTunerRequest : public CHBRequestMessage {
    CSPHDABTunerRequestData &data() { return m_data; }

    CSPHDABTunerRequestData m_data;
};

class CSPHDABTunerProxy : public CHBRequestProxy {
public:
    void setUpdateMode(const int &value) __asm__("FUN_0916a5f0");
    void sendAbortAnnouncement(const int &value) __asm__("FUN_0916a6f4");
    void setBandMode(const int &value) __asm__("FUN_0916a764");
    void sendSwitchLinkingDeviceUsage(const int &value) __asm__("FUN_0916a79c");
    void sendSwitchFrequencyTable(const int &value) __asm__("FUN_0916a7d4");
    void sendSwitchAnnouncementFilter(short value) __asm__("FUN_0916a80c");
    void sendReset(const int &value) __asm__("FUN_0916a844");

private:
    CSPHDABTunerRequest *createMessage(int kind) __asm__("FUN_0916a524");
};

void CSPHDABTunerProxy::setUpdateMode(const int &value)
{
    CSPHDABTunerRequest *message = createMessage(1);
    message->data().m_16 = value;
    post(message);
}

void CSPHDABTunerProxy::sendAbortAnnouncement(const int &value)
{
    CSPHDABTunerRequest *message = createMessage(10);
    message->data().m_32 = value;
    post(message);
}

void CSPHDABTunerProxy::setBandMode(const int &value)
{
    CSPHDABTunerRequest *message = createMessage(5);
    message->data().m_40 = value;
    post(message);
}

void CSPHDABTunerProxy::sendSwitchLinkingDeviceUsage(const int &value)
{
    CSPHDABTunerRequest *message = createMessage(9);
    message->data().m_44 = value;
    post(message);
}

void CSPHDABTunerProxy::sendSwitchFrequencyTable(const int &value)
{
    CSPHDABTunerRequest *message = createMessage(6);
    message->data().m_48 = value;
    post(message);
}

void CSPHDABTunerProxy::sendSwitchAnnouncementFilter(short value)
{
    CSPHDABTunerRequest *message = createMessage(7);
    message->data().set52(value);
    post(message);
}

void CSPHDABTunerProxy::sendReset(const int &value)
{
    CSPHDABTunerRequest *message = createMessage(8);
    message->data().m_56 = value;
    post(message);
}
