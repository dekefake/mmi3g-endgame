/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN12CHBParameterD2Ev=0x0809e1b8 _ZTV10CHBParaTag=0x093d87c0 _ZdlPv=0x0807e414 */
#pragma interface

class CHBParaTag;
class CHBParaTagItem;
class CHBParameter;

class CHBParameter {
public:
    virtual ~CHBParameter();
};

class CHBParaTag : public CHBParameter {
public:
    virtual ~CHBParaTag();
    int isLocked() __asm__("FUN_0809e344");

    int m_4[2];
    CHBParaTagItem *m_12;
};

class CHBParaTagItem {
public:
    virtual void vf00();
    virtual void vf04();
};

CHBParaTag::~CHBParaTag()
{
    if (isLocked() && m_12)
        m_12->vf04();
}
