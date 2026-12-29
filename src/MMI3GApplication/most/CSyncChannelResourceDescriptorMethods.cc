/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSyncChannelResourceDescriptor {
public:
    int vf08() const __asm__("FUN_09036c90");

private:
    int m_0[2];
    unsigned short m_8;
};

int CSyncChannelResourceDescriptor::vf08() const
{
    return m_8;
}
