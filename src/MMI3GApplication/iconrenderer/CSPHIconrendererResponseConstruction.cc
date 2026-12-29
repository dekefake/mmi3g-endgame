/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CRoadIconRenderingC1Ev=0x0905e100 _ZN24CSPHIconrendererResponseC1Ev=0x0905f6c4 _ZN18CRoadIconRenderingD1Ev=0x0905e142 _ZN24CSPHIconrendererResponseD1Ev=0x0905f718 */

class CRoadIconRendering {
public:
    CRoadIconRendering();
    ~CRoadIconRendering();

    int m_0;
};

class CSPHIconrendererResponse {
public:
    CSPHIconrendererResponse();
    ~CSPHIconrendererResponse();

private:
    int m_0;
    CRoadIconRendering m_4;
};

CSPHIconrendererResponse::CSPHIconrendererResponse()
{
}

CSPHIconrendererResponse::~CSPHIconrendererResponse()
{
}
