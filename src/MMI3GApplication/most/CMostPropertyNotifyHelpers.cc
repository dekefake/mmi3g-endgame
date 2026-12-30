/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CMostNotifyTokenD1Ev=0x08084da2 */

struct CMostNotifyToken {
    ~CMostNotifyToken();
    int m_words[2];
};

struct CMostNotifySender {
    char m_pad0[24];
    int m_active;
    char m_payload[16];
    unsigned char m_channel;

    void notifyAudio() __asm__("FUN_08442040");
    void notifyDtcp() __asm__("FUN_08556158");
};

void initNotifyBuffer(char *buf) __asm__("FUN_0807dd08");
int encodeAudioNotify(char *dst, char *src) __asm__("FUN_08441ba0");
int encodeDtcpNotify(char *dst, char *src) __asm__("FUN_0855613c");
CMostNotifyToken makeNotifyToken(char *payload) __asm__("FUN_08368b20");
int sendNotifyPacket(CMostNotifySender *self, int channel, const CMostNotifyToken &token, char *buf, const int &a, const int &b) __asm__("FUN_08523a8c");
void flushNotifyBuffer(char *buf) __asm__("FUN_0807a1cc");
void destroyNotifyBuffer(char *buf) __asm__("FUN_0807d524");

void CMostNotifySender::notifyAudio()
{
    if (m_active) {
        char buf[24];
        initNotifyBuffer(buf);
        encodeAudioNotify(buf + 4, m_payload);
        unsigned char ch = m_channel;
        sendNotifyPacket(this, ch, makeNotifyToken(m_payload), buf, 1, 4);
        flushNotifyBuffer(buf);
        destroyNotifyBuffer(buf);
    }
}

void CMostNotifySender::notifyDtcp()
{
    if (m_active) {
        char buf[24];
        initNotifyBuffer(buf);
        encodeDtcpNotify(buf + 4, m_payload);
        unsigned char ch = m_channel;
        sendNotifyPacket(this, ch, makeNotifyToken(m_payload), buf, 1, 3);
        flushNotifyBuffer(buf);
        destroyNotifyBuffer(buf);
    }
}
