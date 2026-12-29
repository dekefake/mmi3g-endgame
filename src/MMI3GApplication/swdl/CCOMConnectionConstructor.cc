/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CCOMConnection=0x098062e8 _ZN14CCOMConnectionC1Eii=0x08c7761c */
#pragma interface

extern int g_comConnectionCount __asm__("d_09a583b8");

class CCOMConnection {
public:
    CCOMConnection(int channel, int mode);
    virtual ~CCOMConnection();

private:
    int m_mode;
    int m_channel;
};

CCOMConnection::CCOMConnection(int channel, int mode)
{
    m_mode = mode;
    m_channel = channel;
    g_comConnectionCount++;
}
