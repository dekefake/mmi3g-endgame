/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11SG3DNewTileD1Ev=0x092e0e54 _ZN14SGGlobeTileKeyD1Ev=0x092e3b34 _ZN23CGlobeTileOrderBaseBaseD2Ev=0x092e58a4 _ZN19CGlobeTileOrderBaseD2Ev=0x092e722c _ZN16CGGlobeTileOrderC1Ei=0x092e7244 */

class CGGlobeTileOrder {
public:
    CGGlobeTileOrder(int value);
    void init(int value7, int value) __asm__("FUN_092e7204");
};

class CGlobeTileOrderBaseBase {
public:
    ~CGlobeTileOrderBaseBase();

    int m_0;
};

class CGlobeTileOrderBase : public CGlobeTileOrderBaseBase {
public:
    ~CGlobeTileOrderBase();
};

class SG3DNewTile {
public:
    ~SG3DNewTile();

    int m_0;
};

class SGGlobeTileKey {
public:
    ~SGGlobeTileKey();

    int m_0;
    SG3DNewTile m_4;
};

SGGlobeTileKey::~SGGlobeTileKey()
{
}

CGlobeTileOrderBase::~CGlobeTileOrderBase()
{
}

CGGlobeTileOrder::CGGlobeTileOrder(int value)
{
    init(1, value);
}
