/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHTVTunerRequestData {
    int m_0;
    int m_4;
};

struct CSPHTVTunerRequest : public CHBRequestMessage {
    CSPHTVTunerRequestData &data() { return m_data; }

    CSPHTVTunerRequestData m_data;
};

class CSPHTVTunerProxy : public CHBRequestProxy {
public:
    void sendSelectService(int value1, const int &value2) __asm__("FUN_091c1028");
    void sendGetEPGDetailData(int value1, const int &value2) __asm__("FUN_091c12b0");

private:
    CSPHTVTunerRequest *createMessage(int kind) __asm__("FUN_091c0fd4");
};

void CSPHTVTunerProxy::sendSelectService(int value1, const int &value2)
{
    CSPHTVTunerRequest *message = createMessage(0);
    message->data().m_0 = value1;
    message->data().m_4 = value2;
    post(message);
}

void CSPHTVTunerProxy::sendGetEPGDetailData(int value1, const int &value2)
{
    CSPHTVTunerRequest *message = createMessage(11);
    message->data().m_0 = value1;
    message->data().m_4 = value2;
    post(message);
}
