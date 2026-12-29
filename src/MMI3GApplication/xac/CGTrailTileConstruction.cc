/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */
/* asmtree-syms: _ZN11CGTrailTileC1Ev=0x08cf0c28 _ZN22CHeapObjectBasePointerC1Ev=0x080b8be0 _ZN19SXacLayerGroupEntryC1Eiii=0x08cf0e68 _ZN13CXacFePointerC1Ev=0x08cf17b0 _ZN21CXacLayerGroupPointerC1Ev=0x08cf17d0 _ZN11SXacFeatureC1Ev=0x08cf1838 _ZN11SXacFeEntryC1Ev=0x08cf5370 */

class CGTrailTile {
public:
    CGTrailTile();

    int m_0;
};

class CHeapObjectBasePointer {
public:
    CHeapObjectBasePointer();

    int m_0;
};

class CXacFePointer {
public:
    CXacFePointer();

    int m_0;
};

class CXacLayerGroupPointer {
public:
    CXacLayerGroupPointer();

    int m_0;
};

class SXacFeEntry {
public:
    SXacFeEntry();

    int m_0;
    int m_4;
    CHeapObjectBasePointer m_8;
};

class SXacFeature {
public:
    SXacFeature();

    short m_0;
    short m_2[55];
    int m_112;
    int m_116;
    int m_120;
    int m_124;
    int m_128;
    int m_132;
    CHeapObjectBasePointer m_136;
};

class SXacLayerGroupEntry {
public:
    SXacLayerGroupEntry(int value1, int value2, int value3);

    int m_0;
    int m_4;
    short m_8;
    short m_10;
    CHeapObjectBasePointer m_12;
};

CGTrailTile::CGTrailTile()
{
    m_0 = 0;
}

SXacLayerGroupEntry::SXacLayerGroupEntry(int value1, int value2, int value3)
    : m_0(value1), m_4(value2), m_8(value3)
{
}

CXacFePointer::CXacFePointer()
{
    m_0 = 0;
}

CXacLayerGroupPointer::CXacLayerGroupPointer()
{
    m_0 = 0;
}

SXacFeature::SXacFeature()
{
    m_124 = 0;
    m_120 = 0;
    m_116 = 0;
    m_112 = 0;
    m_128 = 0;
    m_132 = 0;
    m_0 = 0;
}

SXacFeEntry::SXacFeEntry()
    : m_0(-1), m_4(-1)
{
}
