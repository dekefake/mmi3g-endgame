/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSGAMFMTunerRequestData {
    void set25(const char &value) { m_25 = value; }
    void set24(const char &value) { m_24 = value; }
    char m_0[24];
    char m_24;
    char m_25;
    char m_26[18];
    int m_44;
    char m_48[24];
    int m_72;
};

struct CSGAMFMTunerRequest : public CHBRequestMessage {
    CSGAMFMTunerRequestData &data() { return m_data; }

    CSGAMFMTunerRequestData m_data;
};

class CSGAMFMTunerProxy : public CHBRequestProxy {
public:
    void requestSwitchAnnouncement(char value) __asm__("FUN_08faf114");
    void requestAbortAnnouncement(char value) __asm__("FUN_08faf14c");
    void requestSwitchREG(const int &value) __asm__("FUN_08faf1f4");
    void requestTuneWaveband(const int &value) __asm__("FUN_08faf22c");

private:
    CSGAMFMTunerRequest *createMessage(int kind) __asm__("FUN_08faef8c");
};

void CSGAMFMTunerProxy::requestSwitchAnnouncement(char value)
{
    CSGAMFMTunerRequest *message = createMessage(8);
    message->data().set24(value);
    post(message);
}

void CSGAMFMTunerProxy::requestAbortAnnouncement(char value)
{
    CSGAMFMTunerRequest *message = createMessage(13);
    message->data().set25(value);
    post(message);
}

void CSGAMFMTunerProxy::requestSwitchREG(const int &value)
{
    CSGAMFMTunerRequest *message = createMessage(12);
    message->data().m_72 = value;
    post(message);
}

void CSGAMFMTunerProxy::requestTuneWaveband(const int &value)
{
    CSGAMFMTunerRequest *message = createMessage(17);
    message->data().m_44 = value;
    post(message);
}
