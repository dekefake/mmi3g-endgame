/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */
/* asmtree-syms: _ZTV15CGTrailAccessor=0x099f6104 _ZN13CTileAccessorD2Ev=0x092467f4 _ZN15CGTrailAccessorD1Ev=0x09255e88 _ZN15CGTrailAccessorD0Ev=0x09255ea4 _ZdlPv=0x0807e414 */

#pragma interface

class CTileAccessor {
public:
    virtual ~CTileAccessor();
};

class CGTrailAccessor : public CTileAccessor {
public:
    virtual ~CGTrailAccessor();
};

CGTrailAccessor::~CGTrailAccessor()
{
}
