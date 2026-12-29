/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CHBVariantListBase=0x094894c0 _ZN13CHBVariantRowD1Ev=0x083275a2 _ZN18CHBVariantListBaseD2Ev=0x08328840 _ZTV17CDmsRowValuesBase=0x094894b0 _ZN21CDmsRowValuesBaseBaseC2Ev=0x08328740 _ZN17CDmsRowValuesBaseC2Ev=0x08328920 */

#pragma interface

class CDmsRowValuesBaseBase {
public:
    CDmsRowValuesBaseBase();
    virtual ~CDmsRowValuesBaseBase();
};

class CDmsRowValuesBase : public CDmsRowValuesBaseBase {
public:
    CDmsRowValuesBase();
    virtual ~CDmsRowValuesBase();
};

class CHBVariantRow {
public:
    ~CHBVariantRow();
    void release() __asm__("FUN_0831cea0");

    int m_0;
};

class CHBVariantListBase {
public:
    virtual ~CHBVariantListBase();

    CHBVariantRow m_4;
};

CHBVariantListBase::~CHBVariantListBase()
{
    m_4.release();
}

CDmsRowValuesBase::CDmsRowValuesBase()
{
}
