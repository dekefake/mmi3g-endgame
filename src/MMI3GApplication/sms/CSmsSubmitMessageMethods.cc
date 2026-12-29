/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SSmsSubmitMessageData {
public:
    int m_0;
};

class CSmsSubmitMessage {
public:
    SSmsSubmitMessageData *vf14() __asm__("FUN_08f78b30");
    int vf24() const __asm__("FUN_08f78b94");
    int vf2c() const __asm__("FUN_08f78bba");

private:
    int m_0;
    SSmsSubmitMessageData m_4;
    int m_8[16];
    int m_statusReport;
    unsigned char m_76;
};

SSmsSubmitMessageData *CSmsSubmitMessage::vf14()
{
    return &m_4;
}

int CSmsSubmitMessage::vf24() const
{
    return m_statusReport;
}

int CSmsSubmitMessage::vf2c() const
{
    return m_76;
}
