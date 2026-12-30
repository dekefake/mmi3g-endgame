/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSGDriveRequestData {
    int m_0;
    int m_4;
};

struct CSGDriveRequest : public CHBRequestMessage {
    CSGDriveRequestData &data() { return m_data; }

    CSGDriveRequestData m_data;
};

class CSGDriveProxy : public CHBRequestProxy {
public:
    void sendRequest0(int value1, int value2) __asm__("FUN_0844cd04");

private:
    CSGDriveRequest *createMessage(int kind) __asm__("FUN_0844ccb4");
};

void CSGDriveProxy::sendRequest0(int value1, int value2)
{
    CSGDriveRequest *message = createMessage(0);
    message->data().m_0 = value1;
    message->data().m_4 = value2;
    post(message);
}
