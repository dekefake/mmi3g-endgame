/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSNCNavStatusControlRequestData {
    void set25(const char &value) { m_25 = value; }
    void set24(const char &value) { m_24 = value; }
    char m_0[24];
    char m_24;
    char m_25;
};

struct CSNCNavStatusControlRequest : public CHBRequestMessage {
    CSNCNavStatusControlRequestData &data() { return m_data; }

    CSNCNavStatusControlRequestData m_data;
};

class CSNCNavStatusControlProxy : public CHBRequestProxy {
public:
    void sendRequest3(char value) __asm__("FUN_081cc3bc");
    void sendRequest4(char value) __asm__("FUN_081cc3f4");

private:
    CSNCNavStatusControlRequest *createMessage(int kind) __asm__("FUN_081cc294");
};

void CSNCNavStatusControlProxy::sendRequest3(char value)
{
    CSNCNavStatusControlRequest *message = createMessage(3);
    message->data().set24(value);
    post(message);
}

void CSNCNavStatusControlProxy::sendRequest4(char value)
{
    CSNCNavStatusControlRequest *message = createMessage(4);
    message->data().set25(value);
    post(message);
}
