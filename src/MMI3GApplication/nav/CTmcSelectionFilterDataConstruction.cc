/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CTmcSelectionFilterDataD1Ev=0x08e4a204 */

class CTmcSelectionFilterData {
public:
    ~CTmcSelectionFilterData();

private:
    char m_0[5];
    signed char m_5;
};

CTmcSelectionFilterData::~CTmcSelectionFilterData()
{
    m_5 = 0;
}
