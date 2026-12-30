/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CHBChannelC1ERKS_=0x08073d42 _ZN17CHBInterfaceWatchC1Ev=0x08070088 */

class CHBChannel {
public:
    CHBChannel(const CHBChannel &other);

    char m_data0[8];
};

class CHBInterfaceWatch {
public:
    CHBInterfaceWatch();

    CHBChannel m_0;
    int m_8;
};

extern CHBChannel g_hBChannel __asm__("d_09a6b3b0");

CHBInterfaceWatch::CHBInterfaceWatch()
    : m_0(g_hBChannel), m_8(-1)
{
}
