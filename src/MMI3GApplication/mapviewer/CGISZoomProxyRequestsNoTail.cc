/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CGISZoomRequestData {
    int m_0;
    int m_4;
};

struct CGISZoomRequest : public CHBRequestMessage {
    CGISZoomRequestData &data() { return m_data; }

    CGISZoomRequestData m_data;
};

class CGISZoomProxy : public CHBRequestProxy {
public:
    void setEnabled(int value1, int value2) __asm__("FUN_08d26ec4");

private:
    CGISZoomRequest *createMessage(int kind) __asm__("FUN_08d26e70");
};

void CGISZoomProxy::setEnabled(int value1, int value2)
{
    CGISZoomRequest *message = createMessage(0);
    message->data().m_0 = value1;
    message->data().m_4 = value2;
    post(message);
}
