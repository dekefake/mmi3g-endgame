/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
/* asmtree-syms: _ZN25CHeapObjectInternalEvent3D2Ev=0x080b39b4 _ZTV12CHeapObject4=0x093dd8d0 _ZN12CHeapObject4D0Ev=0x080b3bac _ZdlPv=0x0807e414 _ZN13CTileAccessorD2Ev=0x092467f4 _ZTV18CRouteTileAccessor=0x09a26d4c _ZN18CRouteTileAccessorD0Ev=0x093c2f4c */

#pragma interface

class CHeapObjectInternalEvent3 {
public:
    virtual ~CHeapObjectInternalEvent3();
};

class CHeapObject4 : public CHeapObjectInternalEvent3 {
public:
    virtual ~CHeapObject4();
};

class CTileAccessor {
public:
    virtual ~CTileAccessor();
};

class CRouteTileAccessor : public CTileAccessor {
public:
    virtual ~CRouteTileAccessor();
};

CHeapObject4::~CHeapObject4()
{
}

CRouteTileAccessor::~CRouteTileAccessor()
{
}
