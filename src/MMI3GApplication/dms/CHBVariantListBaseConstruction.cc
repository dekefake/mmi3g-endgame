/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CVariantListBaseObject=0x09489474 _ZN26CVariantListBaseObjectDataD1Ev=0x08328004 _ZN20CVariantColumnObjectD2Ev=0x0832b298 _ZN22CVariantListBaseObjectD1Ev=0x08328424 _ZN22CVariantListBaseObjectD0Ev=0x083283e0 _ZdlPv=0x0807e414 _ZTV18CHBVariantListBase=0x094894c0 _ZN13CHBVariantRowD1Ev=0x083275a2 _ZN18CHBVariantListBaseD1Ev=0x083289bc _ZN18CHBVariantListBaseD0Ev=0x0832897c */

#pragma interface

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

class CVariantColumnObject {
public:
    virtual ~CVariantColumnObject();

    int m_4[5];
};

class CVariantListBaseObjectData {
public:
    ~CVariantListBaseObjectData();

    int m_0;
};

class CVariantListBaseObject : public CVariantColumnObject {
public:
    virtual ~CVariantListBaseObject();
    void clear() __asm__("FUN_08328390");

    CVariantListBaseObjectData m_24;
};

CVariantListBaseObject::~CVariantListBaseObject()
{
    clear();
}

CHBVariantListBase::~CHBVariantListBase()
{
    m_4.release();
}
