/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CChannelList;

class CChannelList {
public:
    int lastIndexOf(const unsigned char &channel) const __asm__("FUN_08346f6c");

    int m_count;
    int m_4;
    unsigned char *m_channels;
};

int CChannelList::lastIndexOf(const unsigned char &channel) const
{
    int index = -1;
    if (m_count > 0) {
        index = m_count;
        while (--index != -1 && channel != m_channels[index])
            ;
    }
    return index;
}
