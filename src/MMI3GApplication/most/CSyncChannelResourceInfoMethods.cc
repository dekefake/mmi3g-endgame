/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSyncChannelResourceInfo {
public:
    int vf08() const __asm__("FUN_090369f8");

private:
    int m_0[6];
    unsigned short m_24;
};

int CSyncChannelResourceInfo::vf08() const
{
    return m_24;
}
