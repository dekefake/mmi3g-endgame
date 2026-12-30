/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CTrackedRequestData {
};

struct CTrackedRequest : public CHBRequestMessage {
    CTrackedRequestData &data() { return m_data; }

    CTrackedRequestData m_data;
};

class CTrackedProxy : public CHBRequestProxy {
public:
    void sendRequest2() __asm__("FUN_091cfd90");

private:
    CTrackedRequest *createMessage(int kind) __asm__("FUN_091cfcfc");
};

void CTrackedProxy::sendRequest2()
{
    CTrackedRequest *message = createMessage(2);
    post(message);
}
