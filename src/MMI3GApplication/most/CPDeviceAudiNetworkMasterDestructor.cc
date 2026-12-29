/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN19CRBLogMessageClientD2Ev=0x08182f1c _ZTV25CPDeviceAudiNetworkMaster=0x099e2b88 _ZN25CPDeviceAudiNetworkMasterD1Ev=0x092116b8 */
#pragma interface

class CRBLogMessageClient {
public:
    virtual ~CRBLogMessageClient();
};

class CPDeviceAudiNetworkMaster : public CRBLogMessageClient {
public:
    virtual ~CPDeviceAudiNetworkMaster();
};

CPDeviceAudiNetworkMaster::~CPDeviceAudiNetworkMaster()
{
}
