/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CG3DMatrix;
class CG3dJVSymbolicFork;
class CG3dJVSymbolicTripleExit;
class CG3dJVSymbolicTurn;
class CGCityModelRendererVbo;
class CGGMemTracker;
class CGGRGraphicsState;
class CGGRTileJobHeap;
class CGLayer;
class CGLayerItem;
class CGSceneryData;
class CGSignPostPair;
class CHBString;
class SGGlobeStyles;
class SRecordEntry;
class SRecordEntryOrder;

class CG3dJVSymbolicTurn {
public:
    int *vf20() __asm__("FUN_080c3d76");

    int m_0[488];
    int m_1952;
};

class CG3dJVSymbolicTripleExit {
public:
    int *vf20() __asm__("FUN_080cba52");

    int m_0[2803];
    int m_11212;
};

class CG3dJVSymbolicFork {
public:
    int *vf20() __asm__("FUN_080ccf1e");

    int m_0[2038];
    int m_8152;
};

class CHBString {
public:
    bool operator==(const CHBString &other) const __asm__("FUN_0806d7e8");
};

class CGSignPostPair {
public:
    bool isEqual(CGSignPostPair *other) __asm__("FUN_08340d60");

    int m_0;
    CHBString m_4;
};

class CGGMemTracker {
public:
    bool isEqual(CGGMemTracker *other) __asm__("FUN_08cf64ac");

    int m_0;
    unsigned m_4;
};

class CGSceneryData {
public:
    int hasNoRequest() const __asm__("FUN_08d12b0c");

    int m_0[73];
    unsigned m_292;
};

class CGLayer {
public:
    bool vf68() __asm__("FUN_09264560");
    bool vf2c(unsigned value) __asm__("FUN_0926470e");
    int vf54() __asm__("FUN_0926479a");

    int m_0[2];
    CGLayerItem *m_8;
    int m_12[65];
    int m_272;
    int m_276[21];
    int m_360;
};

class CGLayerItem {
public:
    int m_0[6];
    unsigned m_24;
    unsigned m_28;
};

class CGGRTileJobHeap {
public:
    int isEmpty() const __asm__("FUN_092b2204");

    int m_0;
    int m_4;
};

class SRecordEntry {
public:
    int m_0;
    int m_4;
};

class SRecordEntryOrder {
public:
    int compare(const SRecordEntry &a, const SRecordEntry &b) const __asm__("FUN_092f45e0");
};

class SGGlobeStyles {
public:
    int isStyleChanged() const __asm__("FUN_09312c6c");
    unsigned changes() const __asm__("FUN_09336de2");

    int m_0[178];
    int m_712;
    int m_716;
};

class CGCityModelRendererVbo {
public:
    bool vf48() __asm__("FUN_09361662");
    int vf40() __asm__("FUN_093616a4");

    int m_0[151];
    int m_604;
    int m_608[43];
    int m_780;
};

class CGGRGraphicsState {
public:
    bool vf10() __asm__("FUN_093c5e9c");

    int m_0[7];
    int m_28;
};

class CG3DMatrix {
public:
    float &element(unsigned index) __asm__("FUN_093c639c");

    float m_0[1];
};

int *CG3dJVSymbolicTurn::vf20()
{
    return &m_1952;
}

int *CG3dJVSymbolicTripleExit::vf20()
{
    return &m_11212;
}

int *CG3dJVSymbolicFork::vf20()
{
    return &m_8152;
}

bool CGSignPostPair::isEqual(CGSignPostPair *other)
{
    return m_0 == other->m_0 && m_4.operator==(other->m_4);
}

bool CGGMemTracker::isEqual(CGGMemTracker *other)
{
    return m_4 > other->m_4;
}

int CGSceneryData::hasNoRequest() const
{
    return m_292 >> 31;
}

bool CGLayer::vf68()
{
    return !m_272;
}

bool CGLayer::vf2c(unsigned value)
{
    return value > m_8->m_24 && value <= m_8->m_28;
}

int CGLayer::vf54()
{
    return m_360;
}

int CGGRTileJobHeap::isEmpty() const
{
    return !m_4;
}

int SRecordEntryOrder::compare(const SRecordEntry &a, const SRecordEntry &b) const
{
    switch (a.m_0 - b.m_0) {
    case 0:
        return a.m_4 - b.m_4;
    }
    return a.m_0 - b.m_0;
}

int SGGlobeStyles::isStyleChanged() const
{
    return m_712;
}

unsigned SGGlobeStyles::changes() const
{
    return m_716;
}

bool CGCityModelRendererVbo::vf48()
{
    return !m_604;
}

int CGCityModelRendererVbo::vf40()
{
    return m_780;
}

bool CGGRGraphicsState::vf10()
{
    return m_28 > 0;
}

float &CG3DMatrix::element(unsigned index)
{
    return m_0[index];
}
