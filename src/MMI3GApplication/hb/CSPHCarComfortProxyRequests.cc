/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHCarComfortRequestData {
    char m_0[8];
    int m_8;
    int m_12;
};

struct CSPHCarComfortRequest : public CHBRequestMessage {
    CSPHCarComfortRequestData &data() { return m_data; }

    CSPHCarComfortRequestData m_data;
};

class CSPHCarComfortProxy : public CHBRequestProxy {
public:
    void sendSetSeatMemoryRadioKeyMode(const int &value) __asm__("FUN_0914ebf0");
    void sendSetSeatMemoryRadioKeyPos(const int &value) __asm__("FUN_0914ec28");

private:
    CSPHCarComfortRequest *createMessage(int kind) __asm__("FUN_0914ead0");
};

void CSPHCarComfortProxy::sendSetSeatMemoryRadioKeyMode(const int &value)
{
    CSPHCarComfortRequest *message = createMessage(4);
    message->data().m_8 = value;
    post(message);
}

void CSPHCarComfortProxy::sendSetSeatMemoryRadioKeyPos(const int &value)
{
    CSPHCarComfortRequest *message = createMessage(5);
    message->data().m_12 = value;
    post(message);
}
