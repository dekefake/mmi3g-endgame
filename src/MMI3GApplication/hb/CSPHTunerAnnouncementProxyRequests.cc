/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHTunerAnnouncementRequestData {
    void set2(const short &value) { m_2 = value; }
    void set0(const short &value) { m_0 = value; }
    short m_0;
    short m_2;
};

struct CSPHTunerAnnouncementRequest : public CHBRequestMessage {
    CSPHTunerAnnouncementRequestData &data() { return m_data; }

    CSPHTunerAnnouncementRequestData m_data;
};

class CSPHTunerAnnouncementProxy : public CHBRequestProxy {
public:
    void setMask(short value) __asm__("FUN_091bdc48");
    void sendAbort(short value) __asm__("FUN_091bdc80");

private:
    CSPHTunerAnnouncementRequest *createMessage(int kind) __asm__("FUN_091bdbf8");
};

void CSPHTunerAnnouncementProxy::setMask(short value)
{
    CSPHTunerAnnouncementRequest *message = createMessage(0);
    message->data().set0(value);
    post(message);
}

void CSPHTunerAnnouncementProxy::sendAbort(short value)
{
    CSPHTunerAnnouncementRequest *message = createMessage(1);
    message->data().set2(value);
    post(message);
}
