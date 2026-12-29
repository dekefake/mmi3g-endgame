/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CMostAddressSetC2Ev=0x080631c8 _ZN40CSGNetworkMasterDiagnosticsClientRequestC1Ev=0x08def7b4 _ZN15CMostAddressSetD2Ev=0x0806318c _ZN40CSGNetworkMasterDiagnosticsClientRequestD1Ev=0x08def7c8 */

class CMostAddressSet {
public:
    CMostAddressSet();
    ~CMostAddressSet();

    int m_0;
};

class CSGNetworkMasterDiagnosticsClientRequest : public CMostAddressSet {
public:
    CSGNetworkMasterDiagnosticsClientRequest();
    ~CSGNetworkMasterDiagnosticsClientRequest();
};

CSGNetworkMasterDiagnosticsClientRequest::CSGNetworkMasterDiagnosticsClientRequest()
{
}

CSGNetworkMasterDiagnosticsClientRequest::~CSGNetworkMasterDiagnosticsClientRequest()
{
}
