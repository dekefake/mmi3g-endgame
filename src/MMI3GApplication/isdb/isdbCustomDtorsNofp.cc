/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CIsdbNofpCustomBaseD2Ev=0x080b6b00 _ZTV13CGdbConvRoute=0x09825024 _ZN13CGdbConvRouteD0Ev=0x08cc283c _ZN13CGdbConvRoutedlEPv=0x080b6afc _ZN21CIsdbNofpCustomBase_2D2Ev=0x080b6b00 _ZTV11CLitPoiTile=0x09828428 _ZN11CLitPoiTileD0Ev=0x08cdf3e4 _ZN11CLitPoiTiledlEPv=0x080b6afc */

#pragma interface

class CIsdbNofpCustomBase {
public:
    virtual ~CIsdbNofpCustomBase();
};

class CGdbConvRoute : public CIsdbNofpCustomBase {
public:
    virtual ~CGdbConvRoute();
    void operator delete(void *p);
};

class CIsdbNofpCustomBase_2 {
public:
    virtual ~CIsdbNofpCustomBase_2();
};

class CLitPoiTile : public CIsdbNofpCustomBase_2 {
public:
    virtual ~CLitPoiTile();
    void operator delete(void *p);
};
CGdbConvRoute::~CGdbConvRoute()
{
}

CLitPoiTile::~CLitPoiTile()
{
}
