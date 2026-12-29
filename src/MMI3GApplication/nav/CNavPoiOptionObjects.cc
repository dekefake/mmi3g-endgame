/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CNavPoiFilterOptionBase=0x09574e58 _ZN23CNavPoiFilterOptionBaseC2Ev=0x0859741c */

#pragma interface

class CNavPoiFilterOptionBase {
public:
    CNavPoiFilterOptionBase();
    virtual ~CNavPoiFilterOptionBase();

private:
    int m_4;
    int m_8;
};

CNavPoiFilterOptionBase::CNavPoiFilterOptionBase()
{
    m_4 = 0;
    m_8 = 0;
}
