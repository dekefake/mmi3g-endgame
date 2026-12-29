/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CFlagListD1Ev=0x08111c58 _ZN25CMapPresCtrlHelperRequestD1Ev=0x09071454 */

class CFlagList {
public:
    ~CFlagList();

    int m_0;
};

class CMapPresCtrlHelperRequest {
public:
    ~CMapPresCtrlHelperRequest();

private:
    int m_0[5];
    CFlagList m_20;
};

CMapPresCtrlHelperRequest::~CMapPresCtrlHelperRequest()
{
}
