/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CHBVariantMapBuilderBase=0x09489fbc _ZN24CHBVariantMapBuilderBaseD1Ev=0x08333758 _ZN24CHBVariantMapBuilderBaseD0Ev=0x08333728 _ZdlPv=0x0807e414 _ZTV24CVariantMapBuilderObject=0x09489fcc _ZN28CVariantMapBuilderObjectDataD1Ev=0x08333898 _ZN20CVariantColumnObjectD2Ev=0x0832b298 _ZN24CVariantMapBuilderObjectD1Ev=0x08333db8 _ZN24CVariantMapBuilderObjectD0Ev=0x08333d74 */

#pragma interface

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

class CVariantColumnObject {
public:
    virtual ~CVariantColumnObject();

    int m_4[5];
};

class CVariantMapBuilderObjectData {
public:
    ~CVariantMapBuilderObjectData();

    int m_0;
};

class CVariantMapBuilderObject : public CVariantColumnObject {
public:
    virtual ~CVariantMapBuilderObject();
    void release() __asm__("FUN_08333d24");

    CVariantMapBuilderObjectData m_24;
};

CHBVariantMapBuilderBase::~CHBVariantMapBuilderBase()
{
    m_12.destroy();
}

CVariantMapBuilderObject::~CVariantMapBuilderObject()
{
    release();
}
