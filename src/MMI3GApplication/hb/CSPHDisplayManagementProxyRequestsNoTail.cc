/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHDisplayManagementRequestData {
    char m_0[32];
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    char m_48[20];
    int m_68;
    int m_72;
};

struct CSPHDisplayManagementRequest : public CHBRequestMessage {
    CSPHDisplayManagementRequestData &data() { return m_data; }

    CSPHDisplayManagementRequestData m_data;
};

class CSPHDisplayManagementProxy : public CHBRequestProxy {
public:
    void sendSwitchContext(int value1, int value2) __asm__("FUN_0917b4dc");
    void sendSetOpacity(const int &value1, int value2, int value3) __asm__("FUN_0917b51c");
    void sendSetDisplayBrightness(int value1, int value2) __asm__("FUN_0917b7ac");
    void sendSetBrightness(const int &value1, int value2) __asm__("FUN_0917b7ec");
    void sendSetContrast(const int &value1, int value2) __asm__("FUN_0917b888");
    void sendSetColor(const int &value1, int value2) __asm__("FUN_0917b924");
    void sendSetTint(const int &value1, int value2) __asm__("FUN_0917b9c0");

private:
    CSPHDisplayManagementRequest *createMessage(int kind) __asm__("FUN_0917b488");
};

void CSPHDisplayManagementProxy::sendSwitchContext(int value1, int value2)
{
    CSPHDisplayManagementRequest *message = createMessage(1);
    message->data().m_32 = value1;
    message->data().m_36 = value2;
    post(message);
}

void CSPHDisplayManagementProxy::sendSetOpacity(const int &value1, int value2, int value3)
{
    CSPHDisplayManagementRequest *message = createMessage(2);
    message->data().m_40 = value1;
    message->data().m_36 = value2;
    message->data().m_44 = value3;
    post(message);
}

void CSPHDisplayManagementProxy::sendSetDisplayBrightness(int value1, int value2)
{
    CSPHDisplayManagementRequest *message = createMessage(9);
    message->data().m_36 = value1;
    message->data().m_68 = value2;
    post(message);
}

void CSPHDisplayManagementProxy::sendSetBrightness(const int &value1, int value2)
{
    CSPHDisplayManagementRequest *message = createMessage(10);
    message->data().m_40 = value1;
    message->data().m_72 = value2;
    post(message);
}

void CSPHDisplayManagementProxy::sendSetContrast(const int &value1, int value2)
{
    CSPHDisplayManagementRequest *message = createMessage(11);
    message->data().m_40 = value1;
    message->data().m_72 = value2;
    post(message);
}

void CSPHDisplayManagementProxy::sendSetColor(const int &value1, int value2)
{
    CSPHDisplayManagementRequest *message = createMessage(12);
    message->data().m_40 = value1;
    message->data().m_72 = value2;
    post(message);
}

void CSPHDisplayManagementProxy::sendSetTint(const int &value1, int value2)
{
    CSPHDisplayManagementRequest *message = createMessage(13);
    message->data().m_40 = value1;
    message->data().m_72 = value2;
    post(message);
}
