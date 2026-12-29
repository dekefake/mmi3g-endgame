/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CGMapNameIconSource=0x099fe708 _ZN17CGMapStyleFillingC2Ev=0x092a2720 _ZN19CGMapNameIconSourceC1Ev=0x092a3108 _ZN12CGMapImageIdC1Ev=0x092a3134 */

#pragma interface

class CGMapImageId {
public:
    CGMapImageId();

    int m_0;
    int m_4;
};

class CGMapStyleFilling {
public:
    CGMapStyleFilling();
    virtual ~CGMapStyleFilling();

    int m_4[4];
};

class CGMapNameIconSource : public CGMapStyleFilling {
public:
    CGMapNameIconSource();
    virtual ~CGMapNameIconSource();

    int m_20;
    short m_24;
};

CGMapNameIconSource::CGMapNameIconSource()
{
    m_20 = 0;
    m_24 = 0;
}

CGMapImageId::CGMapImageId()
{
    m_0 = -1;
    m_4 = 13;
}
