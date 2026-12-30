/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHDiagHMIMethodsRequestData {
    void set20(const char &value) { m_20 = value; }
    char m_0[12];
    int m_12;
    int m_16;
    char m_20;
    char m_21[3];
    int m_24;
    int m_28;
    char m_32[4];
    int m_36;
};

struct CSPHDiagHMIMethodsRequest : public CHBRequestMessage {
    CSPHDiagHMIMethodsRequestData &data() { return m_data; }

    CSPHDiagHMIMethodsRequestData m_data;
};

class CSPHDiagHMIMethodsProxy : public CHBRequestProxy {
public:
    int storeTrafficProgram(const void *owner, const int &value) __asm__("FUN_09177b50");
    int storeLanguagePopup(const void *owner, const int &value) __asm__("FUN_09177c28");
    int storeEngineeringMenu(const void *owner, const int &value) __asm__("FUN_09177dd4");
    void setPopupLock(const int &value) __asm__("FUN_09177a70");
    void setSkin(const int &value) __asm__("FUN_09177aa8");
    void setKey(char value) __asm__("FUN_09177ae0");
    void setTrafficProgram(const int &value) __asm__("FUN_09177b18");
    void setLanguagePopup(const int &value) __asm__("FUN_09177bf0");
    void setEngineeringMenu(const int &value) __asm__("FUN_09177d9c");

private:
    CSPHDiagHMIMethodsRequest *createMessage(int kind) __asm__("FUN_091779b8");
};

int CSPHDiagHMIMethodsProxy::storeTrafficProgram(const void *owner, const int &value)
{
    attach(0x80000006, ++m_sequence, owner);
    CSPHDiagHMIMethodsRequest *message = createMessage(10);
    message->data().m_24 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHDiagHMIMethodsProxy::storeLanguagePopup(const void *owner, const int &value)
{
    attach(0x80000005, ++m_sequence, owner);
    CSPHDiagHMIMethodsRequest *message = createMessage(12);
    message->data().m_28 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHDiagHMIMethodsProxy::storeEngineeringMenu(const void *owner, const int &value)
{
    attach(0x80000008, ++m_sequence, owner);
    CSPHDiagHMIMethodsRequest *message = createMessage(16);
    message->data().m_36 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

void CSPHDiagHMIMethodsProxy::setPopupLock(const int &value)
{
    CSPHDiagHMIMethodsRequest *message = createMessage(8);
    message->data().m_12 = value;
    post(message);
}

void CSPHDiagHMIMethodsProxy::setSkin(const int &value)
{
    CSPHDiagHMIMethodsRequest *message = createMessage(14);
    message->data().m_16 = value;
    post(message);
}

void CSPHDiagHMIMethodsProxy::setKey(char value)
{
    CSPHDiagHMIMethodsRequest *message = createMessage(5);
    message->data().set20(value);
    post(message);
}

void CSPHDiagHMIMethodsProxy::setTrafficProgram(const int &value)
{
    CSPHDiagHMIMethodsRequest *message = createMessage(4);
    message->data().m_24 = value;
    post(message);
}

void CSPHDiagHMIMethodsProxy::setLanguagePopup(const int &value)
{
    CSPHDiagHMIMethodsRequest *message = createMessage(3);
    message->data().m_28 = value;
    post(message);
}

void CSPHDiagHMIMethodsProxy::setEngineeringMenu(const int &value)
{
    CSPHDiagHMIMethodsRequest *message = createMessage(6);
    message->data().m_36 = value;
    post(message);
}
