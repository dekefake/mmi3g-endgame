/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHTmcEngineeringRequestData {
    char m_0[4];
    int m_4;
    int m_8;
};

struct CSPHTmcEngineeringRequest : public CHBRequestMessage {
    CSPHTmcEngineeringRequestData &data() { return m_data; }

    CSPHTmcEngineeringRequestData m_data;
};

class CSPHTmcEngineeringProxy : public CHBRequestProxy {
public:
    void requestSetTmcDisabled(int value1, int value2) __asm__("FUN_0906d790");

private:
    CSPHTmcEngineeringRequest *createMessage(int kind) __asm__("FUN_0906d70c");
};

void CSPHTmcEngineeringProxy::requestSetTmcDisabled(int value1, int value2)
{
    CSPHTmcEngineeringRequest *message = createMessage(1);
    message->data().m_4 = value1;
    message->data().m_8 = value2;
    post(message);
}
