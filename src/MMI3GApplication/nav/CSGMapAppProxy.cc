/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSGMapAppRequestData {
    void set588(const int &value) { m_588 = value; }
    void set664(const int &value) { m_664 = value; }
    int m_0[147];
    int m_588;
    int m_592[18];
    int m_664;
    int m_668[12];
    int m_716;
};

struct CSGMapAppRequest : public CHBRequestMessage {
    CSGMapAppRequestData &data() { return m_data; }

    CSGMapAppRequestData m_data;
};

class CSGMapAppProxy : public CHBRequestProxy {
public:
    void sendRequest29(int value) __asm__("FUN_08dcb018");
    void sendRequest35(int value) __asm__("FUN_08dcb0ac");
    void sendRequest34(int value) __asm__("FUN_08dcb0e4");
    void sendRequest15(const int &value) __asm__("FUN_08dcb174");

private:
    CSGMapAppRequest *createMessage(int kind) __asm__("FUN_08dca898");
};

void CSGMapAppProxy::sendRequest29(int value)
{
    CSGMapAppRequest *message = createMessage(29);
    message->data().set588(value);
    post(message);
}

void CSGMapAppProxy::sendRequest35(int value)
{
    CSGMapAppRequest *message = createMessage(35);
    message->data().set664(value);
    post(message);
}

void CSGMapAppProxy::sendRequest34(int value)
{
    CSGMapAppRequest *message = createMessage(34);
    message->data().set664(value);
    post(message);
}

void CSGMapAppProxy::sendRequest15(const int &value)
{
    CSGMapAppRequest *message = createMessage(15);
    message->data().m_716 = value;
    post(message);
}
