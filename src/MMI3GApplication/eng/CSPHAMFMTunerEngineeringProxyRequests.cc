/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHAMFMTunerEngineeringRequestData {
    void set40(const char &value) { m_40 = value; }
    void set16(const char &value) { m_16 = value; }
    void set4(const char &value) { m_4 = value; }
    char m_0[4];
    char m_4;
    char m_5[3];
    int m_8;
    int m_12;
    char m_16;
    char m_17[3];
    int m_20;
    char m_24[12];
    int m_36;
    char m_40;
};

struct CSPHAMFMTunerEngineeringRequest : public CHBRequestMessage {
    CSPHAMFMTunerEngineeringRequestData &data() { return m_data; }

    CSPHAMFMTunerEngineeringRequestData m_data;
};

class CSPHAMFMTunerEngineeringProxy : public CHBRequestProxy {
public:
    void requestSetMode(char value) __asm__("FUN_0912f4e8");
    void requestSetDiversity(const int &value) __asm__("FUN_0912f520");
    void requestSetFrequency(int value1, char value2) __asm__("FUN_0912f558");
    void requestScan(const int &value) __asm__("FUN_0912f59c");
    void abortAnnouncement(const int &value) __asm__("FUN_0912f61c");
    void setAnnouncementSwitch(char value) __asm__("FUN_0912f654");

private:
    CSPHAMFMTunerEngineeringRequest *createMessage(int kind) __asm__("FUN_0912f464");
};

void CSPHAMFMTunerEngineeringProxy::requestSetMode(char value)
{
    CSPHAMFMTunerEngineeringRequest *message = createMessage(3);
    message->data().set4(value);
    post(message);
}

void CSPHAMFMTunerEngineeringProxy::requestSetDiversity(const int &value)
{
    CSPHAMFMTunerEngineeringRequest *message = createMessage(4);
    message->data().m_8 = value;
    post(message);
}

void CSPHAMFMTunerEngineeringProxy::requestSetFrequency(int value1, char value2)
{
    CSPHAMFMTunerEngineeringRequest *message = createMessage(5);
    message->data().m_12 = value1;
    message->data().set16(value2);
    post(message);
}

void CSPHAMFMTunerEngineeringProxy::requestScan(const int &value)
{
    CSPHAMFMTunerEngineeringRequest *message = createMessage(7);
    message->data().m_20 = value;
    post(message);
}

void CSPHAMFMTunerEngineeringProxy::abortAnnouncement(const int &value)
{
    CSPHAMFMTunerEngineeringRequest *message = createMessage(0);
    message->data().m_36 = value;
    post(message);
}

void CSPHAMFMTunerEngineeringProxy::setAnnouncementSwitch(char value)
{
    CSPHAMFMTunerEngineeringRequest *message = createMessage(1);
    message->data().set40(value);
    post(message);
}
