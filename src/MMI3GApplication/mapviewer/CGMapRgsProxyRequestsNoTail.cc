/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CGMapRgsRequestData {
    char m_0[52];
    int m_52;
    int m_56;
};

struct CGMapRgsRequest : public CHBRequestMessage {
    CGMapRgsRequestData &data() { return m_data; }

    CGMapRgsRequestData m_data;
};

class CGMapRgsProxy : public CHBRequestProxy {
public:
    void setSize(int value1, int value2) __asm__("FUN_08d25d74");

private:
    CGMapRgsRequest *createMessage(int kind) __asm__("FUN_08d25c74");
};

void CGMapRgsProxy::setSize(int value1, int value2)
{
    CGMapRgsRequest *message = createMessage(5);
    message->data().m_52 = value1;
    message->data().m_56 = value2;
    post(message);
}
