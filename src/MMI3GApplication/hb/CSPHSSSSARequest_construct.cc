/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CSPHSSSSARequestC1Ev=0x090fdd8c _ZN20SAudioStringHolder21C1Ev=0x090fdd5c _ZN20SAudioStringHolder22C1Ev=0x090fdd74 */

struct SAudioStringHolder21 {
    SAudioStringHolder21();
    int m_0;
};

struct SAudioStringHolder22 {
    SAudioStringHolder22();
    int m_0;
};

struct CSPHSSSSARequest {
    CSPHSSSSARequest();
    int m_pad0[2];
    SAudioStringHolder21 m_8;
    SAudioStringHolder22 m_12;
};

CSPHSSSSARequest::CSPHSSSSARequest()
{
}
