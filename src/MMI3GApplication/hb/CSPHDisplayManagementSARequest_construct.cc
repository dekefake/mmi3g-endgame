/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20SAudioStringHolder15C1Ev=0x090c5e98 _ZN30CSPHDisplayManagementSARequestC1Ev=0x090c7958 _ZN37CSPHDisplayManagementSARequestMember8C1Ev=0x090c7944 */

struct CSPHDisplayManagementSARequestMember8 {
    CSPHDisplayManagementSARequestMember8();
    int m_0;
};

struct SAudioStringHolder15 {
    SAudioStringHolder15();
    int m_0;
};

struct CSPHDisplayManagementSARequest {
    CSPHDisplayManagementSARequest();
    int m_pad0[2];
    CSPHDisplayManagementSARequestMember8 m_8;
    int m_pad1[21];
    SAudioStringHolder15 m_96;
};

CSPHDisplayManagementSARequest::CSPHDisplayManagementSARequest()
{
}
