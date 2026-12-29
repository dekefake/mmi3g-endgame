/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CHBVariantMapBuilderBase=0x09489fbc _ZN24CHBVariantMapBuilderBaseD2Ev=0x083336bc _ZTV25CHBVariantListBuilderBase=0x0948a014 _ZN25CHBVariantListBuilderBaseD2Ev=0x0833417c */

#pragma interface

class CHBVariantList {
public:
    void destroy() __asm__("FUN_0832878c");

    int m_0;
};

class CHBVariantListBuilderBase {
public:
    virtual ~CHBVariantListBuilderBase();

    int m_4[2];
    CHBVariantList m_12;
};

class CHBVariantTable {
public:
    void destroy() __asm__("FUN_08327350");

    int m_0;
};

class CHBVariantMapBuilderBase {
public:
    virtual ~CHBVariantMapBuilderBase();

    int m_4[2];
    CHBVariantTable m_12;
};

CHBVariantMapBuilderBase::~CHBVariantMapBuilderBase()
{
    m_12.destroy();
}

CHBVariantListBuilderBase::~CHBVariantListBuilderBase()
{
    m_12.destroy();
}
