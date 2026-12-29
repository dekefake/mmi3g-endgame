/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CHBChannelC1ERKS_=0x08073d42 */

class SChannelValue {
public:
    int m_0;
    int m_4;
};

class CHBChannel {
public:
    CHBChannel(const CHBChannel &other);

private:
    SChannelValue m_0;
};

CHBChannel::CHBChannel(const CHBChannel &other)
{
    m_0 = other.m_0;
}
