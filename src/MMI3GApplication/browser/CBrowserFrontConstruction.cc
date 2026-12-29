/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CBrowserFrontC1Ev=0x083abbc4 _ZN14CBrowserMemoryC1Ev=0x083ac78c */

class CBrowserFront {
public:
    CBrowserFront();

    int m_0;
    int m_4;
    int m_window;
    int m_12;
};

class CBrowserMemory {
public:
    CBrowserMemory();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

CBrowserFront::CBrowserFront()
{
    m_window = 0;
    m_4 = 0;
    m_0 = 0;
    m_12 = 0;
}

CBrowserMemory::CBrowserMemory()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}
