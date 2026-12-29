/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CHBVariantListD2Ev=0x083288a0 _ZN15CHBDmsRowValuesD1Ev=0x08f5f16c */

class CHBVariantList {
public:
    ~CHBVariantList();

    int m_0;
};

class CHBDmsRowValues : public CHBVariantList {
public:
    ~CHBDmsRowValues();
};

CHBDmsRowValues::~CHBDmsRowValues()
{
}
