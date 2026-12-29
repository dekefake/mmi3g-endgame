/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CGMapNameLineBase=0x09a0003c _ZN9CGMapNameC2Ev=0x0929fafc _ZN17CGMapNameLineBaseC2Ev=0x09294028 _ZN18SGMapNameLineStyleC1Ev=0x092946d0 */

#pragma interface

class CGMapName {
public:
    CGMapName();
    virtual ~CGMapName();

    int m_4[3];
};

class CGMapNameLineBase : public CGMapName {
public:
    CGMapNameLineBase();
    virtual ~CGMapNameLineBase();

    int m_16;
    int m_20;
};

class SGMapNameLineStyle {
public:
    SGMapNameLineStyle();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

CGMapNameLineBase::CGMapNameLineBase()
{
    m_16 = 0;
    m_20 = 0;
}

SGMapNameLineStyle::SGMapNameLineStyle()
{
    m_0 = 1;
    m_4 = 0;
    m_8 = 0;
    m_12 = -1;
}
