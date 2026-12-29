/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CIconrendererImplObject=0x0955c014 _ZN19CTmcStorageIdObjectD2Ev=0x0804f044 _ZN23CIconrendererImplObjectD1Ev=0x08558b08 _ZN23CIconrendererImplObjectD0Ev=0x08558b28 _ZdlPv=0x0807e414 _ZTV23CPTmcMMI3GEceConfigBase=0x0955c0c8 _ZN23CPTmcMMI3GEceConfigBaseD1Ev=0x08558b6c _ZN23CPTmcMMI3GEceConfigBaseD0Ev=0x08558b84 */

#pragma interface

class CTmcStorageIdObject {
public:
    virtual ~CTmcStorageIdObject();
};

class CIconrendererImplObject : public CTmcStorageIdObject {
public:
    virtual ~CIconrendererImplObject();
};

class CPTmcMMI3GEceConfigBase {
public:
    virtual ~CPTmcMMI3GEceConfigBase();
};

CIconrendererImplObject::~CIconrendererImplObject()
{
}

CPTmcMMI3GEceConfigBase::~CPTmcMMI3GEceConfigBase()
{
}
