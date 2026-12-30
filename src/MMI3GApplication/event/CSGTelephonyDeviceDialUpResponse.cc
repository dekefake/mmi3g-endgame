/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11SDialUpModeC1Ev=0x08f7baec _ZN16CGPRSContextListC1Ev=0x0849e810 _ZN32CSGTelephonyDeviceDialUpResponseC1Ev=0x084cb8e0 */

struct SDialUpMode {
    SDialUpMode();
    int m_0;
};

struct CGPRSContextList {
    CGPRSContextList();
    int m_0;
};

struct CSGTelephonyDeviceDialUpResponse {
    CSGTelephonyDeviceDialUpResponse();
    SDialUpMode m_0;
    int m_pad1[2];
    CGPRSContextList m_12;
};

CSGTelephonyDeviceDialUpResponse::CSGTelephonyDeviceDialUpResponse()
{
}
