/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN27CSPHPowerManagementResponseC1ERKS_=0x0919db74 */

class CSPHPowerManagementResponse {
public:
    CSPHPowerManagementResponse(const CSPHPowerManagementResponse &other);

private:
    int m_0;
};

CSPHPowerManagementResponse::CSPHPowerManagementResponse(const CSPHPowerManagementResponse &other)
{
    m_0 = other.m_0;
}
