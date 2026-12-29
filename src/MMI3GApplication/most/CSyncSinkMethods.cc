/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CChannelList;

class CHBReportData {
public:
    CHBReportData &operator=(const CChannelList &other) __asm__("FUN_08086194");

    int m_0;
};

class CSyncSink {
public:
    void setDelay(unsigned char delay) __asm__("FUN_09033bac");
    int delay() const __asm__("FUN_0903710a");
    void setChannels(const CChannelList &channels) __asm__("FUN_0904a3e4");

private:
    int m_0[2];
    CHBReportData m_channels;
    int m_12[3];
    unsigned char m_delay;
};

void CSyncSink::setDelay(unsigned char delay)
{
    m_delay = delay;
}

int CSyncSink::delay() const
{
    return m_delay;
}

void CSyncSink::setChannels(const CChannelList &channels)
{
    m_channels = channels;
}
