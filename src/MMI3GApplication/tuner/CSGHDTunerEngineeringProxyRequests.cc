/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSGHDTunerEngineeringRequestData {
    void set0(const char &value) { m_0 = value; }
    char m_0;
};

struct CSGHDTunerEngineeringRequest : public CHBRequestMessage {
    CSGHDTunerEngineeringRequestData &data() { return m_data; }

    CSGHDTunerEngineeringRequestData m_data;
};

class CSGHDTunerEngineeringProxy : public CHBRequestProxy {
public:
    void sendRequest0(char value) __asm__("FUN_08fad1c0");

private:
    CSGHDTunerEngineeringRequest *createMessage(int kind) __asm__("FUN_08fad170");
};

void CSGHDTunerEngineeringProxy::sendRequest0(char value)
{
    CSGHDTunerEngineeringRequest *message = createMessage(0);
    message->data().set0(value);
    post(message);
}
