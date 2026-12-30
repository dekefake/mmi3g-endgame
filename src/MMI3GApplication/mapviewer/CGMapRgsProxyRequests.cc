/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CGMapRgsRequestData {
    void set60(const char &value) { m_60 = value; }
    char m_0[60];
    char m_60;
    char m_61[11];
    int m_72;
};

struct CGMapRgsRequest : public CHBRequestMessage {
    CGMapRgsRequestData &data() { return m_data; }

    CGMapRgsRequestData m_data;
};

class CGMapRgsProxy : public CHBRequestProxy {
public:
    void sendRequest6(char value) __asm__("FUN_08d25db4");
    void sendRequest9(const int &value) __asm__("FUN_08d25e3c");

private:
    CGMapRgsRequest *createMessage(int kind) __asm__("FUN_08d25c74");
};

void CGMapRgsProxy::sendRequest6(char value)
{
    CGMapRgsRequest *message = createMessage(6);
    message->data().set60(value);
    post(message);
}

void CGMapRgsProxy::sendRequest9(const int &value)
{
    CGMapRgsRequest *message = createMessage(9);
    message->data().m_72 = value;
    post(message);
}
