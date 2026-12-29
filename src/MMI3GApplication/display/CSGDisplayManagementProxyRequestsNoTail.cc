/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSGDisplayManagementRequestData {
    char m_0[32];
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    char m_48[20];
    int m_68;
};

struct CSGDisplayManagementRequest : public CHBRequestMessage {
    CSGDisplayManagementRequestData &data() { return m_data; }

    CSGDisplayManagementRequestData m_data;
};

class CSGDisplayManagementProxy : public CHBRequestProxy {
public:
    void sendRequest1(int value1, int value2) __asm__("FUN_085f5524");
    void sendRequest2(const int &value1, int value2, int value3) __asm__("FUN_085f5564");
    void sendRequest9(int value1, int value2) __asm__("FUN_085f57f4");
    void sendRequest20(const int &value1, int value2) __asm__("FUN_085f5ae4");

private:
    CSGDisplayManagementRequest *createMessage(int kind) __asm__("FUN_085f54d0");
};

void CSGDisplayManagementProxy::sendRequest1(int value1, int value2)
{
    CSGDisplayManagementRequest *message = createMessage(1);
    message->data().m_32 = value1;
    message->data().m_36 = value2;
    post(message);
}

void CSGDisplayManagementProxy::sendRequest2(const int &value1, int value2, int value3)
{
    CSGDisplayManagementRequest *message = createMessage(2);
    message->data().m_40 = value1;
    message->data().m_36 = value2;
    message->data().m_44 = value3;
    post(message);
}

void CSGDisplayManagementProxy::sendRequest9(int value1, int value2)
{
    CSGDisplayManagementRequest *message = createMessage(9);
    message->data().m_36 = value1;
    message->data().m_68 = value2;
    post(message);
}

void CSGDisplayManagementProxy::sendRequest20(const int &value1, int value2)
{
    CSGDisplayManagementRequest *message = createMessage(20);
    message->data().m_40 = value1;
    message->data().m_36 = value2;
    post(message);
}
