/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CAudioDriveInfoC1Ev=0x08f6fb84 _ZN16CDriveLoaderInfoC1Ev=0x08f6fa48 _ZN23CSGDriveControlResponseC1Ev=0x0844ada0 */

struct CDriveLoaderInfo {
    CDriveLoaderInfo();
    int m_0;
};

struct CAudioDriveInfo {
    CAudioDriveInfo();
    int m_0;
};

struct CSGDriveControlResponse {
    CSGDriveControlResponse();
    int m_pad0[3];
    CDriveLoaderInfo m_12;
    int m_pad1[12];
    CAudioDriveInfo m_64;
};

CSGDriveControlResponse::CSGDriveControlResponse()
{
}
