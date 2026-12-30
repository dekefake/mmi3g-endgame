/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSGNavAppRequestData {
    char m_0[28];
    int m_28;
    int m_32;
};

struct CSGNavAppRequest : public CHBRequestMessage {
    CSGNavAppRequestData &data() { return m_data; }

    CSGNavAppRequestData m_data;
};

class CSGNavAppProxy : public CHBRequestProxy {
public:
    void setDemoMode(int value1, int value2) __asm__("FUN_08105f38");

private:
    CSGNavAppRequest *createMessage(int kind) __asm__("FUN_08105c90");
};

void CSGNavAppProxy::setDemoMode(int value1, int value2)
{
    CSGNavAppRequest *message = createMessage(2);
    message->data().m_28 = value1;
    message->data().m_32 = value2;
    post(message);
}
