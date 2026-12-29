/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */
/* asmtree-syms: _ZTV19CLitPoiTileAccessor=0x099f59f8 _ZN13CTileAccessorD2Ev=0x092467f4 _ZN19CLitPoiTileAccessorD1Ev=0x09254190 _ZN19CLitPoiTileAccessorD0Ev=0x092541ac _ZdlPv=0x0807e414 */

#pragma interface

class CTileAccessor {
public:
    virtual ~CTileAccessor();
};

class CLitPoiTileAccessor : public CTileAccessor {
public:
    virtual ~CLitPoiTileAccessor();
};

CLitPoiTileAccessor::~CLitPoiTileAccessor()
{
}
