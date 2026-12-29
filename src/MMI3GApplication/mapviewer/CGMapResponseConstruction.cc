/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CGMapWindowClient=0x09832758 _ZN17CGMapWindowClientC2Ev=0x08d214e0 _ZN17CGMapWindowClientD2Ev=0x08d214f8 _ZN13CGMapResponseC1Eii=0x08d21744 _ZN13CGMapResponseC1Ev=0x08d21756 */

#pragma interface

class CGMapResponse {
public:
    CGMapResponse();
    CGMapResponse(int value1, int value2);

    int m_0;
    int m_4;
};

class CGMapWindowClient {
public:
    CGMapWindowClient();
    virtual ~CGMapWindowClient();
};

CGMapWindowClient::CGMapWindowClient()
{
}

CGMapWindowClient::~CGMapWindowClient()
{
}

CGMapResponse::CGMapResponse(int value1, int value2)
{
    m_0 = value1;
    m_4 = value2;
}

CGMapResponse::CGMapResponse()
{
    m_0 = 0;
    m_4 = 0;
}
