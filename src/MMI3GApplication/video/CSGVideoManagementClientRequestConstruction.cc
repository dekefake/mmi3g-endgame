/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CVideoEventInfoC1Ev=0x084297b0 _ZN31CSGVideoManagementClientRequestC1Ev=0x0847c8c8 */

class CVideoEventInfo {
public:
    CVideoEventInfo();

    int m_0;
};

class CSGVideoManagementClientRequest {
public:
    CSGVideoManagementClientRequest();

private:
    int m_0[8];
    CVideoEventInfo m_32;
};

CSGVideoManagementClientRequest::CSGVideoManagementClientRequest()
{
}
