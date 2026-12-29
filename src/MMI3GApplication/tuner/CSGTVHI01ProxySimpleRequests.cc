/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSGTVHI01RequestData {
    void set50(const char &value) { m_50 = value; }
    void set49(const char &value) { m_49 = value; }
    char m_0[49];
    char m_49;
    char m_50;
    char m_51[1];
    int m_52;
    char m_56[28];
    int m_84;
};

struct CSGTVHI01Request : public CHBRequestMessage {
    CSGTVHI01RequestData &data() { return m_data; }

    CSGTVHI01RequestData m_data;
};

class CSGTVHI01Proxy : public CHBRequestProxy {
public:
    void sendRequest7(char value) __asm__("FUN_08478220");
    void sendRequest8(char value) __asm__("FUN_08478258");
    void send6be4(const int &value) __asm__("FUN_08478290");
    void setPresetKeyPanel(const int &value) __asm__("FUN_084783f4");

private:
    CSGTVHI01Request *createMessage(int kind) __asm__("FUN_08478014");
};

void CSGTVHI01Proxy::sendRequest7(char value)
{
    CSGTVHI01Request *message = createMessage(7);
    message->data().set49(value);
    post(message);
}

void CSGTVHI01Proxy::sendRequest8(char value)
{
    CSGTVHI01Request *message = createMessage(8);
    message->data().set50(value);
    post(message);
}

void CSGTVHI01Proxy::send6be4(const int &value)
{
    CSGTVHI01Request *message = createMessage(9);
    message->data().m_52 = value;
    post(message);
}

void CSGTVHI01Proxy::setPresetKeyPanel(const int &value)
{
    CSGTVHI01Request *message = createMessage(19);
    message->data().m_84 = value;
    post(message);
}
