/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CTmcStorageBaseD2Ev=0x080d45d4 _ZN19CGTmcCombinedFilterD0Ev=0x080f9d0c _ZTV19CGTmcCombinedFilter=0x093e799c _ZdlPv=0x0807e414 */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

class CTmcStorageBase {
public:
    virtual ~CTmcStorageBase();

private:
    int m_4[2];
};

class CGTmcCombinedFilter : public CTmcStorageBase {
public:
    virtual ~CGTmcCombinedFilter();

private:
    CObject *m_12;
    CObject *m_16;
};

CGTmcCombinedFilter::~CGTmcCombinedFilter()
{
    delete m_12;
    delete m_16;
}
