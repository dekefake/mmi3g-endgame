/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20SAudioStringHolder24C1Ev=0x09105cb4 _ZN20SAudioStringHolder25C1Ev=0x09105ccc _ZN25CSPHSwdlProgressSARequestC1Ev=0x09105ce4 */

struct SAudioStringHolder24 {
    SAudioStringHolder24();
    int m_0;
};

struct SAudioStringHolder25 {
    SAudioStringHolder25();
    int m_0;
};

struct CSPHSwdlProgressSARequest {
    CSPHSwdlProgressSARequest();
    int m_pad0[2];
    SAudioStringHolder24 m_8;
    SAudioStringHolder25 m_12;
};

CSPHSwdlProgressSARequest::CSPHSwdlProgressSARequest()
{
}
