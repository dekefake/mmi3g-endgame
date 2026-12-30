/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSGAMFMTunerRequestData {
    char m_0[12];
    int m_12;
    int m_16;
};

struct CSGAMFMTunerRequest : public CHBRequestMessage {
    CSGAMFMTunerRequestData &data() { return m_data; }

    CSGAMFMTunerRequestData m_data;
};

class CSGAMFMTunerProxy : public CHBRequestProxy {
public:
    void requestSeek(const int &value1, int value2) __asm__("FUN_08faf024");

private:
    CSGAMFMTunerRequest *createMessage(int kind) __asm__("FUN_08faef8c");
};

void CSGAMFMTunerProxy::requestSeek(const int &value1, int value2)
{
    CSGAMFMTunerRequest *message = createMessage(2);
    message->data().m_12 = value1;
    message->data().m_16 = value2;
    post(message);
}
