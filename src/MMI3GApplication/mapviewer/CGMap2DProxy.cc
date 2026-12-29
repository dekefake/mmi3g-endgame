/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CGMap2DRequestData {
    void set236(const int &value) { m_236 = value; }
    void set1036(const int &value) { m_1036 = value; }
    int m_0[59];
    int m_236;
    int m_240[34];
    int m_376;
    int m_380[164];
    int m_1036;
};

struct CGMap2DRequest : public CHBRequestMessage {
    CGMap2DRequestData &data() { return m_data; }

    CGMap2DRequestData m_data;
};

class CGMap2DProxy : public CHBRequestProxy {
public:
    void setRegion(const int &value) __asm__("FUN_08d2b898");
    void setCitymodelVisible(int value) __asm__("FUN_08d2be5c");
    void changeCarUpdateInterval(int value) __asm__("FUN_08d2be94");

private:
    CGMap2DRequest *createMessage(int kind) __asm__("FUN_08d2aea4");
};

void CGMap2DProxy::setRegion(const int &value)
{
    CGMap2DRequest *message = createMessage(37);
    message->data().m_376 = value;
    post(message);
}

void CGMap2DProxy::setCitymodelVisible(int value)
{
    CGMap2DRequest *message = createMessage(66);
    message->data().set236(value);
    post(message);
}

void CGMap2DProxy::changeCarUpdateInterval(int value)
{
    CGMap2DRequest *message = createMessage(67);
    message->data().set1036(value);
    post(message);
}
