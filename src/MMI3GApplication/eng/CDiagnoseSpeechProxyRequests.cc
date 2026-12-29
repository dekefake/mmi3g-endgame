/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct DiagnoseSpeechValueA {
    DiagnoseSpeechValueA &operator=(const DiagnoseSpeechValueA &other) __asm__("FUN_080d6bd4");
    char m_0[16];
};

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct CDiagnoseSpeechRequestData {
    void set44(const char &value) { m_44 = value; }
    char m_0[24];
    DiagnoseSpeechValueA m_24;
    CHBString m_40;
    char m_44;
    char m_45[3];
    CHBString m_48;
};

struct CDiagnoseSpeechRequest : public CHBRequestMessage {
    CDiagnoseSpeechRequestData &data() { return m_data; }

    CDiagnoseSpeechRequestData m_data;
};

class CDiagnoseSpeechProxy : public CHBRequestProxy {
public:
    int requestStopMonitoring(const void *owner, const DiagnoseSpeechValueA &value1, const CHBString &value2) __asm__("FUN_090853c4");
    int requestStartMonitoring(const void *owner, const DiagnoseSpeechValueA &value1, const CHBString &value2) __asm__("FUN_0908543c");
    void sendRequest7(char value1, const CHBString &value2) __asm__("FUN_09085098");

private:
    CDiagnoseSpeechRequest *createMessage(int kind) __asm__("FUN_09085048");
};

int CDiagnoseSpeechProxy::requestStopMonitoring(const void *owner, const DiagnoseSpeechValueA &value1, const CHBString &value2)
{
    attach(0x80000005, ++m_sequence, owner);
    CDiagnoseSpeechRequest *message = createMessage(5);
    message->data().m_24 = value1;
    message->data().m_40 = value2;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CDiagnoseSpeechProxy::requestStartMonitoring(const void *owner, const DiagnoseSpeechValueA &value1, const CHBString &value2)
{
    attach(0x80000004, ++m_sequence, owner);
    CDiagnoseSpeechRequest *message = createMessage(4);
    message->data().m_24 = value1;
    message->data().m_40 = value2;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

void CDiagnoseSpeechProxy::sendRequest7(char value1, const CHBString &value2)
{
    CDiagnoseSpeechRequest *message = createMessage(7);
    message->data().set44(value1);
    message->data().m_48 = value2;
    post(message);
}
