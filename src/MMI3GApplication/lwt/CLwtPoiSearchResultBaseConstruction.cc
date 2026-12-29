/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CLwtPoiSearchResultBase=0x09920104 _ZN23CLwtPoiSearchResultBaseD2Ev=0x08f18194 _ZTV13CValueObject2=0x09920f08 _ZN17CValueObject2BaseC2Ev=0x08f1c480 _ZN13CValueObject2C1Ev=0x08f1c498 */

#pragma interface

class CLwtPoiSearchResultBase {
public:
    virtual ~CLwtPoiSearchResultBase();
};

class CValueObject2Base {
public:
    CValueObject2Base();
    virtual ~CValueObject2Base();

    int m_4[7];
};

class CValueObject2 : public CValueObject2Base {
public:
    CValueObject2();
    virtual ~CValueObject2();

    int m_32;
};

CLwtPoiSearchResultBase::~CLwtPoiSearchResultBase()
{
}

CValueObject2::CValueObject2()
{
    m_32 = 0;
}
