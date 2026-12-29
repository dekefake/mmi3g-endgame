/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CDmsRowValuesBaseC2Ev=0x08328920 _ZN15CHBDmsRowValuesC1ERK14CHBVariantList=0x08f5f158 */

class CHBVariantList;

class CDmsRowValuesBase {
public:
    CDmsRowValuesBase();

    int m_0;
};

class CHBDmsRowValues : public CDmsRowValuesBase {
public:
    CHBDmsRowValues(const CHBVariantList &variantList);
};

CHBDmsRowValues::CHBDmsRowValues(const CHBVariantList &variantList)
{
}
