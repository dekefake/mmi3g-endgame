/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CTmcIdListD1Ev=0x0804d504 _ZN26CSGTmcWindowClientResponseD1Ev=0x080ec72c */

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CSGTmcWindowClientResponse {
public:
    ~CSGTmcWindowClientResponse();

private:
    int m_0[2];
    CTmcIdList m_8;
};

CSGTmcWindowClientResponse::~CSGTmcWindowClientResponse()
{
}
