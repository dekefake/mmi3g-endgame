/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface

struct CHBStringData {
    char m_pad[17];
    char m_chars[1];
};

struct CHBString {
    const char *c_str() const { return m_data->m_chars; }

    CHBStringData *m_data;
};

struct CTelAudioChannels {
    CHBString m_first;
    CHBString m_second;
};

CTelAudioChannels &copyChannels(CTelAudioChannels *dst, const CTelAudioChannels &src) __asm__("FUN_08f80540");
void *openChannelA(const char *name) __asm__("FUN_0839075c");
void closeChannelA(void *channel) __asm__("FUN_083907fc");
void *openChannelB(const char *name) __asm__("FUN_08fb5e9c");
void closeChannelB(void *channel) __asm__("FUN_08fb5ee0");

class CGTelAudioHandler {
public:
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25();

    void setChannels(const CTelAudioChannels &channels) __asm__("FUN_08f805a8");

    char m_pad4[60];
    CTelAudioChannels m_channels;
    char m_pad72[100];
    void *m_channelA;
    void *m_channelB;
};

void CGTelAudioHandler::setChannels(const CTelAudioChannels &channels)
{
    if (m_channelA) {
        vf19();
        closeChannelA(m_channelA);
        m_channelA = 0;
    }
    if (m_channelB) {
        vf21();
        closeChannelB(m_channelB);
        m_channelB = 0;
    }
    copyChannels(&m_channels, channels);
    m_channelA = openChannelA(channels.m_first.c_str());
    vf18();
    m_channelB = openChannelB(channels.m_second.c_str());
    vf20();
    vf25();
}
