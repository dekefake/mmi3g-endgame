/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CDTCPConnectionListD1Ev=0x08437de4 _ZN13CGDTCPRequestD1Ev=0x084523b0 _ZN19CDTCPConnectionListC1Ev=0x08436f6c _ZN13CGDTCPRequestC1Ev=0x08452430 */

class CDTCPConnectionList {
public:
    CDTCPConnectionList();
    ~CDTCPConnectionList();

    int m_0;
};

class CGDTCPRequest {
public:
    CGDTCPRequest();
    ~CGDTCPRequest();

private:
    int m_0[6];
    CDTCPConnectionList m_24;
};

CGDTCPRequest::~CGDTCPRequest()
{
}

CGDTCPRequest::CGDTCPRequest()
{
}
