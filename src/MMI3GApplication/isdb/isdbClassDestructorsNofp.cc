/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CGdbConvRoute=0x09825024 _ZN13CGdbConvRouteD1Ev=0x08cc2820 _ZN18CIsdbNofpDtorBase1D2Ev=0x080b6b00 _ZTV11CLitPoiTile=0x09828428 _ZN11CLitPoiTileD1Ev=0x08cdf3c8 _ZN18CIsdbNofpDtorBase2D2Ev=0x080b6b00 */

#pragma interface

class CIsdbNofpDtorBase1 {
public:
    virtual ~CIsdbNofpDtorBase1();
};

class CGdbConvRoute : public CIsdbNofpDtorBase1 {
public:
    virtual ~CGdbConvRoute();
};

class CIsdbNofpDtorBase2 {
public:
    virtual ~CIsdbNofpDtorBase2();
};

class CLitPoiTile : public CIsdbNofpDtorBase2 {
public:
    virtual ~CLitPoiTile();
};
CGdbConvRoute::~CGdbConvRoute()
{
}

CLitPoiTile::~CLitPoiTile()
{
}
