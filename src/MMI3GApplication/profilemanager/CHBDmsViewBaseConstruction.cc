/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CHBVariantTableBuilderBase=0x099300dc _ZN26CHBVariantTableBuilderBaseD1Ev=0x08f5aff4 _ZN26CHBVariantTableBuilderBaseD0Ev=0x08f5afc4 _ZdlPv=0x0807e414 _ZTV14CHBDmsViewBase=0x0993045c _ZN10CFufObjectD2Ev=0x08084bf8 _ZN14CHBDmsViewBaseD1Ev=0x08f5d5b8 _ZN14CHBDmsViewBaseD0Ev=0x08f5d5d8 */

#pragma interface

class CFufObject {
public:
    virtual ~CFufObject();
};

class CHBDmsViewBase : public CFufObject {
public:
    virtual ~CHBDmsViewBase();
};

class CHBVariantMap {
public:
    void destroy() __asm__("FUN_08327c14");

    int m_0;
};

class CHBVariantTableBuilderBase {
public:
    virtual ~CHBVariantTableBuilderBase();

    int m_4[2];
    CHBVariantMap m_12;
};

CHBVariantTableBuilderBase::~CHBVariantTableBuilderBase()
{
    m_12.destroy();
}

CHBDmsViewBase::~CHBDmsViewBase()
{
}
