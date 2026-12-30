/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHInfotainmentRecorderRequestData {
    char m_0[12];
    int m_12;
    int m_16;
    int m_20;
    char m_24[28];
    int m_52;
    int m_56;
};

struct CSPHInfotainmentRecorderRequest : public CHBRequestMessage {
    CSPHInfotainmentRecorderRequestData &data() { return m_data; }

    CSPHInfotainmentRecorderRequestData m_data;
};

class CSPHInfotainmentRecorderProxy : public CHBRequestProxy {
public:
    void sendKeyBdLogEntry(int value1, int value2, int value3) __asm__("FUN_0917e4e8");
    void sendMemoryLogEntry(int value1, int value2) __asm__("FUN_0917e598");

private:
    CSPHInfotainmentRecorderRequest *createMessage(int kind) __asm__("FUN_0917e3e4");
};

void CSPHInfotainmentRecorderProxy::sendKeyBdLogEntry(int value1, int value2, int value3)
{
    CSPHInfotainmentRecorderRequest *message = createMessage(2);
    message->data().m_12 = value1;
    message->data().m_16 = value2;
    message->data().m_20 = value3;
    post(message);
}

void CSPHInfotainmentRecorderProxy::sendMemoryLogEntry(int value1, int value2)
{
    CSPHInfotainmentRecorderRequest *message = createMessage(4);
    message->data().m_52 = value1;
    message->data().m_56 = value2;
    post(message);
}
