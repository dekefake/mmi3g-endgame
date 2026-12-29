/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHInfotainmentRecorderRequestData {
    void set60(const char &value) { m_60 = value; }
    char m_0[60];
    char m_60;
};

struct CSPHInfotainmentRecorderRequest : public CHBRequestMessage {
    CSPHInfotainmentRecorderRequestData &data() { return m_data; }

    CSPHInfotainmentRecorderRequestData m_data;
};

class CSPHInfotainmentRecorderProxy : public CHBRequestProxy {
public:
    void sendOnOffWakeUpReasonLogEntry(char value) __asm__("FUN_0917e5d8");
    void sendOnOffLastCurrentMmiStateLogEntry(char value) __asm__("FUN_0917e610");
    void sendOnOffLastSelectedMmiStateLogEntry(char value) __asm__("FUN_0917e648");
    void sendOnOffCurrentMmiStateLogEntry(char value) __asm__("FUN_0917e680");
    void sendOnOffSelectedMmiStateLogEntry(char value) __asm__("FUN_0917e6b8");
    void sendOnOffTerminalS15StateLogEntry(char value) __asm__("FUN_0917e6f0");
    void sendOnOffStateTransitionLogEntry(char value) __asm__("FUN_0917e728");
    void sendOnOffShutdownReasonLogEntry(char value) __asm__("FUN_0917e760");

private:
    CSPHInfotainmentRecorderRequest *createMessage(int kind) __asm__("FUN_0917e3e4");
};

void CSPHInfotainmentRecorderProxy::sendOnOffWakeUpReasonLogEntry(char value)
{
    CSPHInfotainmentRecorderRequest *message = createMessage(5);
    message->data().set60(value);
    post(message);
}

void CSPHInfotainmentRecorderProxy::sendOnOffLastCurrentMmiStateLogEntry(char value)
{
    CSPHInfotainmentRecorderRequest *message = createMessage(6);
    message->data().set60(value);
    post(message);
}

void CSPHInfotainmentRecorderProxy::sendOnOffLastSelectedMmiStateLogEntry(char value)
{
    CSPHInfotainmentRecorderRequest *message = createMessage(7);
    message->data().set60(value);
    post(message);
}

void CSPHInfotainmentRecorderProxy::sendOnOffCurrentMmiStateLogEntry(char value)
{
    CSPHInfotainmentRecorderRequest *message = createMessage(8);
    message->data().set60(value);
    post(message);
}

void CSPHInfotainmentRecorderProxy::sendOnOffSelectedMmiStateLogEntry(char value)
{
    CSPHInfotainmentRecorderRequest *message = createMessage(12);
    message->data().set60(value);
    post(message);
}

void CSPHInfotainmentRecorderProxy::sendOnOffTerminalS15StateLogEntry(char value)
{
    CSPHInfotainmentRecorderRequest *message = createMessage(9);
    message->data().set60(value);
    post(message);
}

void CSPHInfotainmentRecorderProxy::sendOnOffStateTransitionLogEntry(char value)
{
    CSPHInfotainmentRecorderRequest *message = createMessage(10);
    message->data().set60(value);
    post(message);
}

void CSPHInfotainmentRecorderProxy::sendOnOffShutdownReasonLogEntry(char value)
{
    CSPHInfotainmentRecorderRequest *message = createMessage(11);
    message->data().set60(value);
    post(message);
}
