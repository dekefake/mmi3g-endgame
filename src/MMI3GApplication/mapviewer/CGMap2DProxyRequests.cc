/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct GMap2DValueA {
    GMap2DValueA &operator=(const GMap2DValueA &other) __asm__("FUN_08d30b2a");
    char m_0[16];
};

struct CGMap2DRequestData {
    void set8(const short &value) { m_8 = value; }
    char m_0[8];
    short m_8;
    char m_10[2];
    GMap2DValueA m_12;
    char m_28[16];
    int m_44;
};

struct CGMap2DRequest : public CHBRequestMessage {
    CGMap2DRequestData &data() { return m_data; }

    CGMap2DRequestData m_data;
};

class CGMap2DProxy : public CHBRequestProxy {
public:
    int request61(const void *owner, const GMap2DValueA &value) __asm__("FUN_08d2bda0");
    void setRotation(short value) __asm__("FUN_08d2af64");
    void setZoomState(const int &value) __asm__("FUN_08d2afe0");

private:
    CGMap2DRequest *createMessage(int kind) __asm__("FUN_08d2aea4");
};

int CGMap2DProxy::request61(const void *owner, const GMap2DValueA &value)
{
    attach(0x8000000a, ++m_sequence, owner);
    CGMap2DRequest *message = createMessage(61);
    message->data().m_12 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

void CGMap2DProxy::setRotation(short value)
{
    CGMap2DRequest *message = createMessage(2);
    message->data().set8(value);
    post(message);
}

void CGMap2DProxy::setZoomState(const int &value)
{
    CGMap2DRequest *message = createMessage(4);
    message->data().m_44 = value;
    post(message);
}
