/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CNavPoiOption=0x09574e58 _ZN13CNavPoiOptionC1Ev=0x08597438 _ZTV19CNavPoiFilterOption=0x09574e68 _ZN23CNavPoiFilterOptionBaseC2Ev=0x0859741c _ZN19CNavPoiFilterOptionC1ERK13CNavPoiOption=0x085974dc */

#pragma interface

class CNavPoiOption;

class CNavPoiFilterOptionBase {
public:
    CNavPoiFilterOptionBase();
    virtual ~CNavPoiFilterOptionBase();
};

class CNavPoiFilterOption : public CNavPoiFilterOptionBase {
public:
    CNavPoiFilterOption(const CNavPoiOption &navPoiOption);
    virtual ~CNavPoiFilterOption();

    int m_4;
    int m_8;
};

class CNavPoiOption {
public:
    CNavPoiOption();
    virtual ~CNavPoiOption();

    int m_4;
    int m_8;
};

CNavPoiOption::CNavPoiOption()
{
    m_4 = 0;
    m_8 = 0;
}

CNavPoiFilterOption::CNavPoiFilterOption(const CNavPoiOption &navPoiOption)
{
    m_4 = navPoiOption.m_4;
    m_8 = navPoiOption.m_8;
}
