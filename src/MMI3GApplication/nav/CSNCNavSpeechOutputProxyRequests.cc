/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSNCNavSpeechOutputRequestData {
    void set20(const char &value) { m_20 = value; }
    char m_0[20];
    char m_20;
};

struct CSNCNavSpeechOutputRequest : public CHBRequestMessage {
    CSNCNavSpeechOutputRequestData &data() { return m_data; }

    CSNCNavSpeechOutputRequestData m_data;
};

class CSNCNavSpeechOutputProxy : public CHBRequestProxy {
public:
    void sendRequest2(char value) __asm__("FUN_081ce684");

private:
    CSNCNavSpeechOutputRequest *createMessage(int kind) __asm__("FUN_081ce594");
};

void CSNCNavSpeechOutputProxy::sendRequest2(char value)
{
    CSNCNavSpeechOutputRequest *message = createMessage(2);
    message->data().set20(value);
    post(message);
}
