/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CGMapViewerJVRequestData {
    void set12(const short &value) { m_12 = value; }
    char m_0[12];
    short m_12;
    char m_14[38];
    int m_52;
};

struct CGMapViewerJVRequest : public CHBRequestMessage {
    CGMapViewerJVRequestData &data() { return m_data; }

    CGMapViewerJVRequestData m_data;
};

class CGMapViewerJVProxy : public CHBRequestProxy {
public:
    void sendRequest3(short value) __asm__("FUN_08d2476c");
    void sendRequest10(const int &value) __asm__("FUN_08d248e4");

private:
    CGMapViewerJVRequest *createMessage(int kind) __asm__("FUN_08d24660");
};

void CGMapViewerJVProxy::sendRequest3(short value)
{
    CGMapViewerJVRequest *message = createMessage(3);
    message->data().set12(value);
    post(message);
}

void CGMapViewerJVProxy::sendRequest10(const int &value)
{
    CGMapViewerJVRequest *message = createMessage(10);
    message->data().m_52 = value;
    post(message);
}
