/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20SAudioStringHolder16C1Ev=0x090c8fc4 _ZN20SAudioStringHolder17C1Ev=0x090c8fdc _ZN33CSPHInfotainmentRecorderSARequestC1Ev=0x090c8ff4 */

struct SAudioStringHolder16 {
    SAudioStringHolder16();
    int m_0;
};

struct SAudioStringHolder17 {
    SAudioStringHolder17();
    int m_0;
};

struct CSPHInfotainmentRecorderSARequest {
    CSPHInfotainmentRecorderSARequest();
    int m_pad0[2];
    SAudioStringHolder16 m_8;
    int m_pad1[5];
    SAudioStringHolder17 m_32;
};

CSPHInfotainmentRecorderSARequest::CSPHInfotainmentRecorderSARequest()
{
}
