/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHDABTunerEngineeringRequestData {
    void set42(const short &value) { m_42 = value; }
    void set40(const short &value) { m_40 = value; }
    void set38(const short &value) { m_38 = value; }
    void set36(const char &value) { m_36 = value; }
    char m_0[28];
    int m_28;
    char m_32[4];
    char m_36;
    char m_37[1];
    short m_38;
    short m_40;
    short m_42;
};

struct CSPHDABTunerEngineeringRequest : public CHBRequestMessage {
    CSPHDABTunerEngineeringRequestData &data() { return m_data; }

    CSPHDABTunerEngineeringRequestData m_data;
};

class CSPHDABTunerEngineeringProxy : public CHBRequestProxy {
public:
    void setFollowMode(const int &value) __asm__("FUN_0916ee30");
    void setMonitorMode(char value) __asm__("FUN_0916eee0");
    void abortAnnouncement(short value) __asm__("FUN_0916ef18");
    void setAnnouncementFilter(short value) __asm__("FUN_0916ef50");
    void setServiceMask(short value) __asm__("FUN_0916ef88");

private:
    CSPHDABTunerEngineeringRequest *createMessage(int kind) __asm__("FUN_0916ec6c");
};

void CSPHDABTunerEngineeringProxy::setFollowMode(const int &value)
{
    CSPHDABTunerEngineeringRequest *message = createMessage(10);
    message->data().m_28 = value;
    post(message);
}

void CSPHDABTunerEngineeringProxy::setMonitorMode(char value)
{
    CSPHDABTunerEngineeringRequest *message = createMessage(12);
    message->data().set36(value);
    post(message);
}

void CSPHDABTunerEngineeringProxy::abortAnnouncement(short value)
{
    CSPHDABTunerEngineeringRequest *message = createMessage(0);
    message->data().set38(value);
    post(message);
}

void CSPHDABTunerEngineeringProxy::setAnnouncementFilter(short value)
{
    CSPHDABTunerEngineeringRequest *message = createMessage(1);
    message->data().set40(value);
    post(message);
}

void CSPHDABTunerEngineeringProxy::setServiceMask(short value)
{
    CSPHDABTunerEngineeringRequest *message = createMessage(2);
    message->data().set42(value);
    post(message);
}
