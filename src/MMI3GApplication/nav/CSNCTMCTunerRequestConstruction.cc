/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CTmcSelectionFilterC1Ev=0x08e4a318 _ZN19CSNCTMCTunerRequestC1Ev=0x081b3ae8 _ZN19CTmcSelectionFilterD1Ev=0x08e4a39c _ZN19CSNCTMCTunerRequestD1Ev=0x081b3b00 */

class CTmcSelectionFilter {
public:
    CTmcSelectionFilter();
    ~CTmcSelectionFilter();

    int m_0;
};

class CSNCTMCTunerRequest {
public:
    CSNCTMCTunerRequest();
    ~CSNCTMCTunerRequest();

private:
    int m_0[2];
    CTmcSelectionFilter m_8;
};

CSNCTMCTunerRequest::CSNCTMCTunerRequest()
{
}

CSNCTMCTunerRequest::~CSNCTMCTunerRequest()
{
}
