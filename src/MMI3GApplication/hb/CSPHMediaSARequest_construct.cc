/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16SHbStringHolder4C1Ev=0x090ccfb0 _ZN18CSPHMediaSARequestC1Ev=0x090cfaf0 _ZN26CSPHMediaSARequestMember76C1Ev=0x090cfadc */

struct SHbStringHolder4 {
    SHbStringHolder4();
    int m_0;
};

struct CSPHMediaSARequestMember76 {
    CSPHMediaSARequestMember76();
    int m_0;
};

struct CSPHMediaSARequest {
    CSPHMediaSARequest();
    int m_pad0[18];
    SHbStringHolder4 m_72;
    CSPHMediaSARequestMember76 m_76;
};

CSPHMediaSARequest::CSPHMediaSARequest()
{
}
