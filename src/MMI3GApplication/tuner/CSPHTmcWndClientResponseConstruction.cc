/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CTmcEventListD2Ev=0x080dd230 _ZN24CSPHTmcWndClientResponseD1Ev=0x09072818 _ZN13CTmcEventListC2Ev=0x080dd394 _ZN24CSPHTmcWndClientResponseC1Ev=0x09072898 */

class CTmcEventList {
public:
    CTmcEventList();
    ~CTmcEventList();

    int m_0;
};

class CSPHTmcWndClientResponse : public CTmcEventList {
public:
    CSPHTmcWndClientResponse();
    ~CSPHTmcWndClientResponse();
};

CSPHTmcWndClientResponse::~CSPHTmcWndClientResponse()
{
}

CSPHTmcWndClientResponse::CSPHTmcWndClientResponse()
{
}
