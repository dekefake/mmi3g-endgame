/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CGPRSContextListD1Ev=0x0849e830 _ZN11SDialUpModeD2Ev=0x08f7bb16 _ZN32CSGTelephonyDeviceDialUpResponseD1Ev=0x084cb850 */

class CGPRSContextList {
public:
    ~CGPRSContextList();

    int m_0;
};

class SDialUpMode {
public:
    ~SDialUpMode();

    int m_0[3];
};

class CSGTelephonyDeviceDialUpResponse : public SDialUpMode {
public:
    ~CSGTelephonyDeviceDialUpResponse();

private:
    CGPRSContextList m_12;
};

CSGTelephonyDeviceDialUpResponse::~CSGTelephonyDeviceDialUpResponse()
{
}
