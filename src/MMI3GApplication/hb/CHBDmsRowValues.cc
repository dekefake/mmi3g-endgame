/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CHBVariantListC1ERKS_=0x08328920 _ZN14CHBVariantListD1Ev=0x083288a0 _ZN15CHBDmsRowValuesC1ERK14CHBVariantList=0x08f5f158 _ZN15CHBDmsRowValuesD1Ev=0x08f5f16c */

class CHBVariantList {
public:
    CHBVariantList(const CHBVariantList &list);
    ~CHBVariantList();

private:
    void *m_0[2];
};

class CHBDmsRowValues {
public:
    CHBDmsRowValues(const CHBVariantList &values);
    ~CHBDmsRowValues();

private:
    CHBVariantList m_values;
};

CHBDmsRowValues::CHBDmsRowValues(const CHBVariantList &values) : m_values(values)
{
}

CHBDmsRowValues::~CHBDmsRowValues()
{
}
