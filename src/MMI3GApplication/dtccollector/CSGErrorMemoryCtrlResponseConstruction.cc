/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBErrorDataC1Ev=0x08c7aa10 _ZN26CSGErrorMemoryCtrlResponseC1Ev=0x0902d088 _ZN12CHBErrorDataD1Ev=0x08c7aa60 _ZN26CSGErrorMemoryCtrlResponseD1Ev=0x0902d0dc */

class CHBErrorData {
public:
    CHBErrorData();
    ~CHBErrorData();

    int m_0;
};

class CSGErrorMemoryCtrlResponse {
public:
    CSGErrorMemoryCtrlResponse();
    ~CSGErrorMemoryCtrlResponse();

private:
    int m_0;
    CHBErrorData m_4;
};

CSGErrorMemoryCtrlResponse::CSGErrorMemoryCtrlResponse()
{
}

CSGErrorMemoryCtrlResponse::~CSGErrorMemoryCtrlResponse()
{
}
