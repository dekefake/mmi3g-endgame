/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBPhonebookRequestData {
    void set5(const char &value) { m_5 = value; }
    void set4(const char &value) { m_4 = value; }
    char m_0[4];
    char m_4;
    char m_5;
};

struct CHBPhonebookRequest : public CHBRequestMessage {
    CHBPhonebookRequestData &data() { return m_data; }

    CHBPhonebookRequestData m_data;
};

class CHBPhonebookProxy : public CHBRequestProxy {
public:
    void sendRequest0(char value) __asm__("FUN_08720dc8");
    void sendRequest3(char value) __asm__("FUN_08720ed8");

private:
    CHBPhonebookRequest *createMessage(int kind) __asm__("FUN_08720cfc");
};

void CHBPhonebookProxy::sendRequest0(char value)
{
    CHBPhonebookRequest *message = createMessage(0);
    message->data().set4(value);
    post(message);
}

void CHBPhonebookProxy::sendRequest3(char value)
{
    CHBPhonebookRequest *message = createMessage(3);
    message->data().set5(value);
    post(message);
}
