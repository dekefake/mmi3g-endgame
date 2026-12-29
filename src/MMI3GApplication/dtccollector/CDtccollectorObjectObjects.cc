/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CDtccollectorObject=0x096854e0 _ZN23CDtccollectorObjectBaseC2Ev=0x0888c940 _ZN10CHBVariantC1Ev=0x08328cc4 _ZN19CDtccollectorObjectC1Ev=0x0888ae6c */

#pragma interface

class CDtccollectorObjectBase {
public:
    CDtccollectorObjectBase();
    virtual ~CDtccollectorObjectBase();

    int m_4[4];
};

class CHBVariant {
public:
    CHBVariant();

    int m_0;
};

class CDtccollectorObject : public CDtccollectorObjectBase {
public:
    CDtccollectorObject();
    virtual ~CDtccollectorObject();

private:
    int m_20;
    CHBVariant m_24;
    int m_28[3];
    int m_40;
    int m_44;
    int m_48;
};

CDtccollectorObject::CDtccollectorObject()
    : m_20(0), m_40(0), m_44(0), m_48(0)
{
}
