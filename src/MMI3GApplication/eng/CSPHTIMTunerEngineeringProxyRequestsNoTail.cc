/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHTIMTunerEngineeringRequestData {
    char m_0[4];
    int m_4;
    int m_8;
    int m_12;
};

struct CSPHTIMTunerEngineeringRequest : public CHBRequestMessage {
    CSPHTIMTunerEngineeringRequestData &data() { return m_data; }

    CSPHTIMTunerEngineeringRequestData m_data;
};

class CSPHTIMTunerEngineeringProxy : public CHBRequestProxy {
public:
    void requestTriggerDebugCommand(int value1, int value2, int value3) __asm__("FUN_091bacf8");

private:
    CSPHTIMTunerEngineeringRequest *createMessage(int kind) __asm__("FUN_091bac74");
};

void CSPHTIMTunerEngineeringProxy::requestTriggerDebugCommand(int value1, int value2, int value3)
{
    CSPHTIMTunerEngineeringRequest *message = createMessage(0);
    message->data().m_4 = value1;
    message->data().m_8 = value2;
    message->data().m_12 = value3;
    post(message);
}
