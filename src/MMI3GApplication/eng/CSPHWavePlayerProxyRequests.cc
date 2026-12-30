/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHWavePlayerRequestData {
    void set0(const short &value) { m_0 = value; }
    short m_0;
};

struct CSPHWavePlayerRequest : public CHBRequestMessage {
    CSPHWavePlayerRequestData &data() { return m_data; }

    CSPHWavePlayerRequestData m_data;
};

class CSPHWavePlayerProxy : public CHBRequestProxy {
public:
    void requestSetVolume(short value) __asm__("FUN_091c6934");

private:
    CSPHWavePlayerRequest *createMessage(int kind) __asm__("FUN_091c68e4");
};

void CSPHWavePlayerProxy::requestSetVolume(short value)
{
    CSPHWavePlayerRequest *message = createMessage(1);
    message->data().set0(value);
    post(message);
}
