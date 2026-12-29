/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CGMapPosInfoMessageRequestData {
    char m_0[12];
    int m_12;
    int m_16;
};

struct CGMapPosInfoMessageRequest : public CHBRequestMessage {
    CGMapPosInfoMessageRequestData &data() { return m_data; }

    CGMapPosInfoMessageRequestData m_data;
};

class CGMapPosInfoMessageProxy : public CHBRequestProxy {
public:
    void setSize(int value1, int value2) __asm__("FUN_08d22ec4");

private:
    CGMapPosInfoMessageRequest *createMessage(int kind) __asm__("FUN_08d22dd8");
};

void CGMapPosInfoMessageProxy::setSize(int value1, int value2)
{
    CGMapPosInfoMessageRequest *message = createMessage(3);
    message->data().m_12 = value1;
    message->data().m_16 = value2;
    post(message);
}
