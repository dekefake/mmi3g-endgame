/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN41CSGNetworkMasterDiagnosticsClientResponseC1ERKS_=0x08def4d4 */

class CSGNetworkMasterDiagnosticsClientResponse {
public:
    CSGNetworkMasterDiagnosticsClientResponse(const CSGNetworkMasterDiagnosticsClientResponse &other);

private:
    int m_0;
};

CSGNetworkMasterDiagnosticsClientResponse::CSGNetworkMasterDiagnosticsClientResponse(const CSGNetworkMasterDiagnosticsClientResponse &other)
{
    m_0 = other.m_0;
}
