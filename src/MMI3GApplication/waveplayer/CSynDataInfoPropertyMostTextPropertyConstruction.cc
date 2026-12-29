/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV36CSynDataInfoPropertyMostTextProperty=0x0955a970 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN17CMostTextPropertyD2Ev=0x084f4ce4 _ZN36CSynDataInfoPropertyMostTextPropertyD1Ev=0x0855230c _ZN36CSynDataInfoPropertyMostTextPropertyD0Ev=0x08552358 _ZdlPv=0x0807e414 */

#pragma interface

class CHBParaTag {
public:
    ~CHBParaTag();

    int m_0;
};

class CMostTextProperty {
public:
    virtual ~CMostTextProperty();

    int m_4[62];
};

class CSynDataInfoPropertyMostTextProperty : public CMostTextProperty {
public:
    virtual ~CSynDataInfoPropertyMostTextProperty();

private:
    CHBParaTag m_252;
    int m_256[5];
    CHBParaTag m_276;
    int m_280[5];
    CHBParaTag m_300;
};

CSynDataInfoPropertyMostTextProperty::~CSynDataInfoPropertyMostTextProperty()
{
}
