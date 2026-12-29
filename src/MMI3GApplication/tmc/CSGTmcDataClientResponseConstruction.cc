/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CTmcMessageRequestsD1Ev=0x080d3768 _ZN24CSGTmcDataClientResponseD1Ev=0x080f0b48 _ZN19CTmcMessageRequestsC1Ev=0x080d3984 _ZN24CSGTmcDataClientResponseC1Ev=0x080f0bc8 */

class CTmcMessageRequests {
public:
    CTmcMessageRequests();
    ~CTmcMessageRequests();

    int m_0;
};

class CSGTmcDataClientResponse {
public:
    CSGTmcDataClientResponse();
    ~CSGTmcDataClientResponse();

private:
    int m_0;
    CTmcMessageRequests m_4;
};

CSGTmcDataClientResponse::~CSGTmcDataClientResponse()
{
}

CSGTmcDataClientResponse::CSGTmcDataClientResponse()
{
}
