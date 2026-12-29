/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSGAMFMTunerEngineeringRequestData {
    void set8(const char &value) { m_8 = value; }
    char m_0[4];
    int m_4;
    char m_8;
    char m_9[3];
    int m_12;
    char m_16[12];
    int m_28;
};

struct CSGAMFMTunerEngineeringRequest : public CHBRequestMessage {
    CSGAMFMTunerEngineeringRequestData &data() { return m_data; }

    CSGAMFMTunerEngineeringRequestData m_data;
};

class CSGAMFMTunerEngineeringProxy : public CHBRequestProxy {
public:
    int request3(const void *owner, const int &value) __asm__("FUN_08fae3c0");
    void setTestMode(const int &value1, char value2) __asm__("FUN_08fae37c");
    void setRegionCode(const int &value) __asm__("FUN_08fae52c");

private:
    CSGAMFMTunerEngineeringRequest *createMessage(int kind) __asm__("FUN_08fae2cc");
};

int CSGAMFMTunerEngineeringProxy::request3(const void *owner, const int &value)
{
    attach(0x80000001, ++m_sequence, owner);
    CSGAMFMTunerEngineeringRequest *message = createMessage(3);
    message->data().m_12 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

void CSGAMFMTunerEngineeringProxy::setTestMode(const int &value1, char value2)
{
    CSGAMFMTunerEngineeringRequest *message = createMessage(0);
    message->data().m_4 = value1;
    message->data().set8(value2);
    post(message);
}

void CSGAMFMTunerEngineeringProxy::setRegionCode(const int &value)
{
    CSGAMFMTunerEngineeringRequest *message = createMessage(12);
    message->data().m_28 = value;
    post(message);
}
