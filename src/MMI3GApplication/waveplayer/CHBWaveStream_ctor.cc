/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBWaveStreamC1Ev=0x0854ec98 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZTV13CHBWaveStream=0x095591ac */
#pragma interface

class CHBMemoryStream {
public:
    CHBMemoryStream();

    int m_0[6];
};

class CHBWaveStream {
public:
    virtual void vf00();
    CHBWaveStream();

private:
    CHBMemoryStream m_stream;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    bool m_44;
    int m_48;
    int m_52;
    int m_56;
};

CHBWaveStream::CHBWaveStream() : m_28(0), m_32(0), m_36(0), m_40(0), m_44(false), m_48(0), m_52(0), m_56(0)
{
}
