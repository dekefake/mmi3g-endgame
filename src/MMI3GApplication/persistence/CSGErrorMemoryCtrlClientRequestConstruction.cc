/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBErrorDataC1Ev=0x08c7aa10 _ZN31CSGErrorMemoryCtrlClientRequestC1Ev=0x0902f85c _ZN12CHBErrorDataD1Ev=0x08c7aa60 _ZN31CSGErrorMemoryCtrlClientRequestD1Ev=0x0902f874 */

class CHBErrorData {
public:
    CHBErrorData();
    ~CHBErrorData();

    int m_0;
};

class CSGErrorMemoryCtrlClientRequest {
public:
    CSGErrorMemoryCtrlClientRequest();
    ~CSGErrorMemoryCtrlClientRequest();

private:
    int m_0;
    CHBErrorData m_4;
};

CSGErrorMemoryCtrlClientRequest::CSGErrorMemoryCtrlClientRequest()
{
}

CSGErrorMemoryCtrlClientRequest::~CSGErrorMemoryCtrlClientRequest()
{
}
