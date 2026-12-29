/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CProfileSizeListD1Ev=0x08894b10 _ZN22CSPProfMgrBTHSResponseD1Ev=0x091d1fd0 _ZN16CProfileSizeListC1Ev=0x08892998 _ZN22CSPProfMgrBTHSResponseC1Ev=0x091d2050 */

class CProfileSizeList {
public:
    CProfileSizeList();
    ~CProfileSizeList();

    int m_0;
};

class CSPProfMgrBTHSResponse {
public:
    CSPProfMgrBTHSResponse();
    ~CSPProfMgrBTHSResponse();

private:
    int m_0;
    CProfileSizeList m_4;
};

CSPProfMgrBTHSResponse::~CSPProfMgrBTHSResponse()
{
}

CSPProfMgrBTHSResponse::CSPProfMgrBTHSResponse()
{
}
