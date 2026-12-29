/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CHBWaveStream=0x095591ac _ZN13CHBWaveStreamC1Eiii=0x0854ec98 */
#pragma interface

void constructCDebugStringList(int, int, int, int) __asm__("FUN_0807dd08");

class CHBWaveStream {
public:
    CHBWaveStream(int b, int c, int d);
    virtual void vf0();

protected:
    int m_4;
    int m_pad0[5];
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    signed char m_44;
    char m_pad1[3];
    int m_48;
    int m_52;
    int m_56;
};

CHBWaveStream::CHBWaveStream(int b, int c, int d)
{
    constructCDebugStringList((int)&m_4, b, c, d);
    m_28 = 0;
    m_32 = 0;
    m_36 = 0;
    m_40 = 0;
    m_44 = 0;
    m_48 = 0;
    m_52 = 0;
    m_56 = 0;
}
