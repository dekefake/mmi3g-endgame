/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class CNavTelegram {
public:
    const char *finish() __asm__("FUN_08e7d614");
};

struct SSpeechMessage {
    int m_0[129];
    CNavTelegram m_telegram;
    int m_520[5];
    int m_isFinished;
};

int endMessage(SSpeechMessage *message) __asm__("FUN_08e816a0");

int endMessage(SSpeechMessage *message)
{
    if (message->m_isFinished)
        return -4099;
    message->m_isFinished = 1;
    return message->m_telegram.finish() ? 0 : -4097;
}
