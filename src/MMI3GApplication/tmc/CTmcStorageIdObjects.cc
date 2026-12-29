/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CTmcStorageIdObject=0x093e74bc _ZN20CComponentMapObject2D2Ev=0x0804d614 _ZN19CTmcStorageIdObjectD1Ev=0x080f8ee0 _ZN19CTmcStorageIdObjectD0Ev=0x080f8f00 _ZdlPv=0x0807e414 _ZN19CTmcStorageIdObjectD2Ev=0x0804f044 _ZTV13CTmcStorageId=0x093e74fc _ZN13CTmcStorageIdD0Ev=0x080f900c _ZTV20CTmcStorageIdObject2=0x093e7848 _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN20CTmcStorageIdObject2D1Ev=0x080f9998 _ZN20CTmcStorageIdObject2D0Ev=0x080f9960 */

#pragma interface

class CComponentMapObject2 {
public:
    virtual ~CComponentMapObject2();
};

class CHBRecordColumn {
public:
    ~CHBRecordColumn();

    int m_0;
};

class CTmcStorageId {
public:
    virtual ~CTmcStorageId();
};

class CTmcStorageIdObject : public CComponentMapObject2 {
public:
    virtual ~CTmcStorageIdObject();
};

class CTmcStorageIdObject2 {
public:
    virtual ~CTmcStorageIdObject2();
    void release() __asm__("FUN_080f9904");

    CHBRecordColumn m_4;
};

CTmcStorageIdObject::~CTmcStorageIdObject()
{
}

CTmcStorageId::~CTmcStorageId()
{
}

CTmcStorageIdObject2::~CTmcStorageIdObject2()
{
    release();
}
