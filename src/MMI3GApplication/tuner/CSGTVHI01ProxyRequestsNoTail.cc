/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSGTVHI01RequestData {
    char m_0[4];
    int m_4;
    int m_8;
    char m_12[4];
    int m_16;
    int m_20;
};

struct CSGTVHI01Request : public CHBRequestMessage {
    CSGTVHI01RequestData &data() { return m_data; }

    CSGTVHI01RequestData m_data;
};

class CSGTVHI01Proxy : public CHBRequestProxy {
public:
    void selectNextService(int value1, const int &value2) __asm__("FUN_0847809c");
    void sendRequest4(int value1, const int &value2) __asm__("FUN_08478164");
    void sendRequest16(int value1, const int &value2) __asm__("FUN_08478374");

private:
    CSGTVHI01Request *createMessage(int kind) __asm__("FUN_08478014");
};

void CSGTVHI01Proxy::selectNextService(int value1, const int &value2)
{
    CSGTVHI01Request *message = createMessage(1);
    message->data().m_4 = value1;
    message->data().m_8 = value2;
    post(message);
}

void CSGTVHI01Proxy::sendRequest4(int value1, const int &value2)
{
    CSGTVHI01Request *message = createMessage(4);
    message->data().m_16 = value1;
    message->data().m_20 = value2;
    post(message);
}

void CSGTVHI01Proxy::sendRequest16(int value1, const int &value2)
{
    CSGTVHI01Request *message = createMessage(16);
    message->data().m_16 = value1;
    message->data().m_20 = value2;
    post(message);
}
