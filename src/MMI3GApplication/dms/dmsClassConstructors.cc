/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CVariantColumnObject=0x0948967c _ZN20CVariantColumnObjectC1Ev=0x0832b27c _ZN9CDmsBase1C2Ev=0x08327bc8 _ZTV9R08329414=0x09489454 _ZN9R08329414C1Ev=0x08327dc8 _ZN9CDmsBase2C2Ev=0x08333778 _ZTV20CHBVariantMapBuilder=0x09489fac _ZN20CHBVariantMapBuilderC1Ev=0x083337b0 _ZN9CDmsBase3C2Ev=0x08334238 _ZTV21CHBVariantListBuilder=0x0948a004 _ZN21CHBVariantListBuilderC1Ev=0x08334270 _ZN9CDmsBase4C2Ev=0x08f5b0dc _ZTV22CHBVariantTableBuilder=0x099300cc _ZN22CHBVariantTableBuilderC1Ev=0x08f5b114 */

#pragma interface

class CVariantColumnObject {
public:
    CVariantColumnObject();
    virtual void vf0();

private:
    int m_4;
};

class CDmsBase1 {
public:
    CDmsBase1();
    virtual void vf0();
};

class R08329414 : public CDmsBase1 {
public:
    R08329414();
    virtual void vf0();
};

class CDmsBase2 {
public:
    CDmsBase2();
    virtual void vf0();
};

class CHBVariantMapBuilder : public CDmsBase2 {
public:
    CHBVariantMapBuilder();
    virtual void vf0();
};

class CDmsBase3 {
public:
    CDmsBase3();
    virtual void vf0();
};

class CHBVariantListBuilder : public CDmsBase3 {
public:
    CHBVariantListBuilder();
    virtual void vf0();
};

class CDmsBase4 {
public:
    CDmsBase4();
    virtual void vf0();
};

class CHBVariantTableBuilder : public CDmsBase4 {
public:
    CHBVariantTableBuilder();
    virtual void vf0();
};
CVariantColumnObject::CVariantColumnObject() : m_4(0)
{
}

R08329414::R08329414()
{
}

CHBVariantMapBuilder::CHBVariantMapBuilder()
{
}

CHBVariantListBuilder::CHBVariantListBuilder()
{
}

CHBVariantTableBuilder::CHBVariantTableBuilder()
{
}
