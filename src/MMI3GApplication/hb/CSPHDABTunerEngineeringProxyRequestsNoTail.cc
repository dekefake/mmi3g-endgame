/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHDABTunerEngineeringRequestData {
    char m_0[4];
    int m_4;
    int m_8;
    int m_12;
    char m_16[8];
    int m_24;
    char m_28[4];
    int m_32;
};

struct CSPHDABTunerEngineeringRequest : public CHBRequestMessage {
    CSPHDABTunerEngineeringRequestData &data() { return m_data; }

    CSPHDABTunerEngineeringRequestData m_data;
};

class CSPHDABTunerEngineeringProxy : public CHBRequestProxy {
public:
    void requestTriggerDebugCommand(int value1, int value2, int value3) __asm__("FUN_0916ecf0");
    void setThreshold(const int &value1, int value2) __asm__("FUN_0916ee68");

private:
    CSPHDABTunerEngineeringRequest *createMessage(int kind) __asm__("FUN_0916ec6c");
};

void CSPHDABTunerEngineeringProxy::requestTriggerDebugCommand(int value1, int value2, int value3)
{
    CSPHDABTunerEngineeringRequest *message = createMessage(5);
    message->data().m_4 = value1;
    message->data().m_8 = value2;
    message->data().m_12 = value3;
    post(message);
}

void CSPHDABTunerEngineeringProxy::setThreshold(const int &value1, int value2)
{
    CSPHDABTunerEngineeringRequest *message = createMessage(3);
    message->data().m_32 = value1;
    message->data().m_24 = value2;
    post(message);
}
