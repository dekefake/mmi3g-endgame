/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CGMapRouteCardC1ERKS_=0x08d65cd0 _ZN16CGMapFeatureInfoC2ERKS_=0x08338c0c _ZTV14CGMapRouteCard=0x0983cdd4 */
#pragma interface

class CGMapFeatureInfo {
public:
    CGMapFeatureInfo(const CGMapFeatureInfo &info);
    virtual ~CGMapFeatureInfo();

private:
    int m_4[11];
};

class CGMapRouteCard : public CGMapFeatureInfo {
public:
    CGMapRouteCard(const CGMapRouteCard &card);
    virtual ~CGMapRouteCard();

private:
    int m_48;
    int m_52;
    int m_56;
    int m_60;
    int m_64;
};

CGMapRouteCard::CGMapRouteCard(const CGMapRouteCard &card)
    : CGMapFeatureInfo(card), m_48(card.m_48), m_52(card.m_52), m_56(card.m_56), m_60(card.m_60), m_64(card.m_64)
{
}
