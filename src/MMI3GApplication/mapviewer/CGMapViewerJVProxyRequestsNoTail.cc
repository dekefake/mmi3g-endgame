/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CGMapViewerJVRequestData {
    char m_0[20];
    int m_20;
    int m_24;
};

struct CGMapViewerJVRequest : public CHBRequestMessage {
    CGMapViewerJVRequestData &data() { return m_data; }

    CGMapViewerJVRequestData m_data;
};

class CGMapViewerJVProxy : public CHBRequestProxy {
public:
    void setSize(int value1, int value2) __asm__("FUN_08d247a4");

private:
    CGMapViewerJVRequest *createMessage(int kind) __asm__("FUN_08d24660");
};

void CGMapViewerJVProxy::setSize(int value1, int value2)
{
    CGMapViewerJVRequest *message = createMessage(5);
    message->data().m_20 = value1;
    message->data().m_24 = value2;
    post(message);
}
