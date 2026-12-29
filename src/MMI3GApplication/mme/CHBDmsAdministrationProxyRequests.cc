/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct CHBDmsAdministrationRequestData {
    char m_0[12];
    int m_12;
    int m_16;
    CHBString m_20;
};

struct CHBDmsAdministrationRequest : public CHBRequestMessage {
    CHBDmsAdministrationRequestData &data() { return m_data; }

    CHBDmsAdministrationRequestData m_data;
};

class CHBDmsAdministrationProxy : public CHBRequestProxy {
public:
    int request3(const void *owner, const int &value) __asm__("FUN_08f5a424");
    void sendRequest5(const int &value1, const CHBString &value2) __asm__("FUN_08f5a47c");

private:
    CHBDmsAdministrationRequest *createMessage(int kind) __asm__("FUN_08f5a3d4");
};

int CHBDmsAdministrationProxy::request3(const void *owner, const int &value)
{
    attach(0x80000002, ++m_sequence, owner);
    CHBDmsAdministrationRequest *message = createMessage(3);
    message->data().m_12 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

void CHBDmsAdministrationProxy::sendRequest5(const int &value1, const CHBString &value2)
{
    CHBDmsAdministrationRequest *message = createMessage(5);
    message->data().m_16 = value1;
    message->data().m_20 = value2;
    post(message);
}
