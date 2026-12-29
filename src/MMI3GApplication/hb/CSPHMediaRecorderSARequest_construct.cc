/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16SSaStringHolder9C1Ev=0x090d24ec _ZN26CSPHMediaRecorderSARequestC1Ev=0x090d422c _ZN34CSPHMediaRecorderSARequestMember44C1Ev=0x090d4218 */

struct CSPHMediaRecorderSARequestMember44 {
    CSPHMediaRecorderSARequestMember44();
    int m_0;
};

struct SSaStringHolder9 {
    SSaStringHolder9();
    int m_0;
};

struct CSPHMediaRecorderSARequest {
    CSPHMediaRecorderSARequest();
    int m_pad0[11];
    CSPHMediaRecorderSARequestMember44 m_44;
    int m_pad1[18];
    SSaStringHolder9 m_120;
};

CSPHMediaRecorderSARequest::CSPHMediaRecorderSARequest()
{
}
