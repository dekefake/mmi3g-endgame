/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHSDARSTunerEngineeringRequestData {
    char m_0[16];
    int m_16;
    int m_20;
    int m_24;
};

struct CSPHSDARSTunerEngineeringRequest : public CHBRequestMessage {
    CSPHSDARSTunerEngineeringRequestData &data() { return m_data; }

    CSPHSDARSTunerEngineeringRequestData m_data;
};

class CSPHSDARSTunerEngineeringProxy : public CHBRequestProxy {
public:
    void requestTriggerDebugCommand(int value1, int value2, int value3) __asm__("FUN_091a3688");

private:
    CSPHSDARSTunerEngineeringRequest *createMessage(int kind) __asm__("FUN_091a3638");
};

void CSPHSDARSTunerEngineeringProxy::requestTriggerDebugCommand(int value1, int value2, int value3)
{
    CSPHSDARSTunerEngineeringRequest *message = createMessage(2);
    message->data().m_16 = value1;
    message->data().m_20 = value2;
    message->data().m_24 = value3;
    post(message);
}
