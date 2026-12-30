/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAudioChannels;

class CAudioLevels {
public:
    void setChannels(CAudioChannels *channels) __asm__("FUN_08385174");

private:
    int m_pad0[2];
    CAudioChannels *m_channels;
};

void CAudioLevels::setChannels(CAudioChannels *channels)
{
    m_channels = channels;
}
