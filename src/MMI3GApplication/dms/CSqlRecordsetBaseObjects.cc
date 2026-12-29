/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CSqlRecordsetBase=0x094893ac _ZN17CSqlRecordsetBaseD1Ev=0x083271cc _ZN17CSqlRecordsetBaseD0Ev=0x083271e4 _ZdlPv=0x0807e414 _ZTV17CVariantMapObject=0x09489400 _ZN21CVariantMapObjectDataD1Ev=0x0832761c _ZN20CVariantColumnObjectD2Ev=0x0832b298 _ZN17CVariantMapObjectD1Ev=0x08327a04 _ZN17CVariantMapObjectD0Ev=0x083279c0 */

#pragma interface

class CSqlRecordsetBase {
public:
    virtual ~CSqlRecordsetBase();
};

class CVariantColumnObject {
public:
    virtual ~CVariantColumnObject();

    int m_4[5];
};

class CVariantMapObjectData {
public:
    ~CVariantMapObjectData();

    int m_0;
};

class CVariantMapObject : public CVariantColumnObject {
public:
    virtual ~CVariantMapObject();
    void release() __asm__("FUN_08327970");

    CVariantMapObjectData m_24;
};

CSqlRecordsetBase::~CSqlRecordsetBase()
{
}

CVariantMapObject::~CVariantMapObject()
{
    release();
}
