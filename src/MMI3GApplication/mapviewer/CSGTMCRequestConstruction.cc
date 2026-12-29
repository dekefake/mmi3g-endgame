/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CTmcSourceSelectionsD1Ev=0x080d50c4 _ZN20CTmcMessageStateListD2Ev=0x080d509c _ZN13CSGTMCRequestD1Ev=0x0810f048 */

class CTmcMessageStateList {
public:
    ~CTmcMessageStateList();

    int m_0[8];
};

class CTmcSourceSelections {
public:
    ~CTmcSourceSelections();

    int m_0;
};

class CSGTMCRequest : public CTmcMessageStateList {
public:
    ~CSGTMCRequest();

private:
    CTmcSourceSelections m_32;
};

CSGTMCRequest::~CSGTMCRequest()
{
}
