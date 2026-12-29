/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHAMFMTunerEngineeringRequestData {
    char m_0[24];
    int m_24;
    int m_28;
    int m_32;
};

struct CSPHAMFMTunerEngineeringRequest : public CHBRequestMessage {
    CSPHAMFMTunerEngineeringRequestData &data() { return m_data; }

    CSPHAMFMTunerEngineeringRequestData m_data;
};

class CSPHAMFMTunerEngineeringProxy : public CHBRequestProxy {
public:
    void requestTriggerDebugCommand(int value1, int value2, int value3) __asm__("FUN_0912f5d4");

private:
    CSPHAMFMTunerEngineeringRequest *createMessage(int kind) __asm__("FUN_0912f464");
};

void CSPHAMFMTunerEngineeringProxy::requestTriggerDebugCommand(int value1, int value2, int value3)
{
    CSPHAMFMTunerEngineeringRequest *message = createMessage(6);
    message->data().m_24 = value1;
    message->data().m_28 = value2;
    message->data().m_32 = value3;
    post(message);
}
