/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBBuffer {
    CHBBuffer &operator=(const CHBBuffer &other) __asm__("FUN_080b1208");
    char m_0[16];
};

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct CSGMmeRequestData {
    char m_0[20];
    CHBBuffer m_20;
    CHBString m_36;
    char m_40[40];
    int m_80;
};

struct CSGMmeRequest : public CHBRequestMessage {
    CSGMmeRequestData &data() { return m_data; }

    CSGMmeRequestData m_data;
};

class CSGMmeProxy : public CHBRequestProxy {
public:
    void sendRequest10(const int &value) __asm__("FUN_08465e8c");
    void setEncodings(const CHBBuffer &value1, const CHBString &value2) __asm__("FUN_084661ac");

private:
    CSGMmeRequest *createMessage(int kind) __asm__("FUN_08465b80");
};

void CSGMmeProxy::sendRequest10(const int &value)
{
    CSGMmeRequest *message = createMessage(10);
    message->data().m_80 = value;
    post(message);
}

void CSGMmeProxy::setEncodings(const CHBBuffer &value1, const CHBString &value2)
{
    CSGMmeRequest *message = createMessage(14);
    message->data().m_20 = value1;
    message->data().m_36 = value2;
    post(message);
}
