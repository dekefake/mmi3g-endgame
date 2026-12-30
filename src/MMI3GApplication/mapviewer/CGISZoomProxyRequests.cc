/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CGISZoomRequestData {
    void set48(const char &value) { m_48 = value; }
    char m_0[48];
    char m_48;
};

struct CGISZoomRequest : public CHBRequestMessage {
    CGISZoomRequestData &data() { return m_data; }

    CGISZoomRequestData m_data;
};

class CGISZoomProxy : public CHBRequestProxy {
public:
    void sendRequest10(char value) __asm__("FUN_08d26f94");

private:
    CGISZoomRequest *createMessage(int kind) __asm__("FUN_08d26e70");
};

void CGISZoomProxy::sendRequest10(char value)
{
    CGISZoomRequest *message = createMessage(10);
    message->data().set48(value);
    post(message);
}
