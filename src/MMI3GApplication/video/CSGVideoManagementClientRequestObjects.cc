/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN35CSGVideoManagementClientRequestDataD1Ev=0x084297ce _ZN31CSGVideoManagementClientRequestD1Ev=0x0847c8e0 */

class CSGVideoManagementClientRequestData {
public:
    ~CSGVideoManagementClientRequestData();

    int m_0;
};

class CSGVideoManagementClientRequest {
public:
    ~CSGVideoManagementClientRequest();

private:
    int m_0[8];
    CSGVideoManagementClientRequestData m_32;
};

CSGVideoManagementClientRequest::~CSGVideoManagementClientRequest()
{
}
