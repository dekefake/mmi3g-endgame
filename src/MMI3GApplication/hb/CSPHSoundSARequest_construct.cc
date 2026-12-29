/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17SHbStringHolder19C1Ev=0x090f810c _ZN17SHbStringHolder20C1Ev=0x090f8124 _ZN18CSPHSoundSARequestC1Ev=0x090f813c */

struct SHbStringHolder19 {
    SHbStringHolder19();
    int m_0;
};

struct SHbStringHolder20 {
    SHbStringHolder20();
    int m_0;
};

struct CSPHSoundSARequest {
    CSPHSoundSARequest();
    int m_pad0[66];
    SHbStringHolder19 m_264;
    int m_pad1;
    SHbStringHolder20 m_272;
};

CSPHSoundSARequest::CSPHSoundSARequest()
{
}
