/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN1TD1Ev=0x09051064 _ZN20CTmcEventDetailsListD1Ev=0x085ad970 _ZN22CSPHTmcOnRouteResponseD1Ev=0x0906f7a4 */

class T {
public:
    ~T();

    int m_0;
};

class CTmcEventDetailsList {
public:
    ~CTmcEventDetailsList();

    int m_0;
};

class CSPHTmcOnRouteResponse {
public:
    ~CSPHTmcOnRouteResponse();

private:
    CTmcEventDetailsList m_0;
    int m_4[48];
    CTmcEventDetailsList m_196;
    int m_200[48];
    T m_392;
};

CSPHTmcOnRouteResponse::~CSPHTmcOnRouteResponse()
{
}
