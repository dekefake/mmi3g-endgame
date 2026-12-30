/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHMOSTInfoSARequestData {
    void set8(const short &value) { m_8 = value; }
    void set0(const char &value) { m_0 = value; }
    char m_0;
    char m_1[3];
    int m_4;
    short m_8;
};

struct CSPHMOSTInfoSARequest : public CHBRequestMessage {
    CSPHMOSTInfoSARequestData &data() { return m_data; }

    CSPHMOSTInfoSARequestData m_data;
};

class CSPHMOSTInfoSAProxy : public CHBRequestProxy {
public:
    void requestDeviceInfo(char value1, const int &value2) __asm__("FUN_0919510c");
    void requestFBlockList(short value) __asm__("FUN_09195150");
    void requestGroup(char value) __asm__("FUN_09195188");

private:
    CSPHMOSTInfoSARequest *createMessage(int kind) __asm__("FUN_091950bc");
};

void CSPHMOSTInfoSAProxy::requestDeviceInfo(char value1, const int &value2)
{
    CSPHMOSTInfoSARequest *message = createMessage(0);
    message->data().set0(value1);
    message->data().m_4 = value2;
    post(message);
}

void CSPHMOSTInfoSAProxy::requestFBlockList(short value)
{
    CSPHMOSTInfoSARequest *message = createMessage(1);
    message->data().set8(value);
    post(message);
}

void CSPHMOSTInfoSAProxy::requestGroup(char value)
{
    CSPHMOSTInfoSARequest *message = createMessage(2);
    message->data().set0(value);
    post(message);
}
