/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11SG3DNewTileD1Ev=0x092e0e54 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN13SGGlobeStripeD1Ev=0x092e1f10 _ZN19CGlobeTileOrderBaseD2Ev=0x092e722c _ZN16CGGlobeTileOrderD1Ev=0x092e725c */

class CGlobeTileOrderBase {
public:
    ~CGlobeTileOrderBase();

    int m_0;
};

class CGGlobeTileOrder : public CGlobeTileOrderBase {
public:
    ~CGGlobeTileOrder();
};

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class SG3DNewTile {
public:
    ~SG3DNewTile();
};

class SGGlobeStripe {
public:
    ~SGGlobeStripe();

    int m_0[8];
    CPersistenceIntArray m_32;
};

SG3DNewTile::~SG3DNewTile()
{
}

SGGlobeStripe::~SGGlobeStripe()
{
}

CGGlobeTileOrder::~CGGlobeTileOrder()
{
}
