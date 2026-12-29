/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAudioMixer {
public:
    void ChannelEvent(const unsigned char &channel) __asm__("FUN_0837a5e4");
};

class CAudioTransitionHandler {
public:
    void channelEvent(const unsigned char &channel) __asm__("FUN_083868bc");

private:
    int m_0[8];
    CAudioMixer *m_32;
};

void CAudioTransitionHandler::channelEvent(const unsigned char &channel)
{
    m_32->ChannelEvent(channel);
}
