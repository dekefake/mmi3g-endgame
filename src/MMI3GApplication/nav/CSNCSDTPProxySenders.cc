/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct SDTPValueA {
    SDTPValueA &operator=(const SDTPValueA &other) __asm__("FUN_08086194");
    char m_0[16];
};

struct CSNCSDTPRequestData {
    void set6(const short &value) { m_6 = value; }
    void set4(const short &value) { m_4 = value; }
    char m_0[4];
    short m_4;
    short m_6;
    SDTPValueA m_8;
    SDTPValueA m_24;
};

struct CSNCSDTPRequest : public CHBRequestMessage {
    CSNCSDTPRequestData &data() { return m_data; }

    CSNCSDTPRequestData m_data;
};

class CSNCSDTPProxy : public CHBRequestProxy {
public:
    void sendRequest0(short value) __asm__("FUN_08e4bc70");
    void setFilterGeneric(short value1, const SDTPValueA &value2) __asm__("FUN_08e4c16c");
    void setFilterPSI(short value1, const SDTPValueA &value2) __asm__("FUN_08e4c1c0");

private:
    CSNCSDTPRequest *createMessage(int kind) __asm__("FUN_08e4bbec");
};

void CSNCSDTPProxy::sendRequest0(short value)
{
    CSNCSDTPRequest *message = createMessage(0);
    message->data().set4(value);
    post(message);
}

void CSNCSDTPProxy::setFilterGeneric(short value1, const SDTPValueA &value2)
{
    CSNCSDTPRequest *message = createMessage(2);
    message->data().set6(value1);
    message->data().m_24 = value2;
    post(message);
}

void CSNCSDTPProxy::setFilterPSI(short value1, const SDTPValueA &value2)
{
    CSNCSDTPRequest *message = createMessage(1);
    message->data().set6(value1);
    message->data().m_8 = value2;
    post(message);
}
