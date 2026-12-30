/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11SGGlobeAreaC1ERKS_=0x092e4888 _ZN13SGGlobeStripeC1ERK11SGGlobeAreaP20CPersistenceIntArray=0x092e48d0 _ZN20CPersistenceIntArrayC1ERKS_=0x0831b288 */

class SGGlobeArea {
public:
    SGGlobeArea(const SGGlobeArea &other);
    ~SGGlobeArea();

    char m_data0[32];
};

class CPersistenceIntArray {
public:
    CPersistenceIntArray(const CPersistenceIntArray &other);
    ~CPersistenceIntArray();

    char m_data[4];
};

class SGGlobeStripe {
public:
    SGGlobeStripe(const SGGlobeArea &gGlobeArea, CPersistenceIntArray *persistenceIntArray);

    SGGlobeArea m_0;
    CPersistenceIntArray m_32;
};

class CGGlobeTileOrder {
public:
    void update(int) __asm__("FUN_092e7194");
    void init(int value7, int value) __asm__("FUN_092e7204");

    char m_unused0[40];
    int m_40;
};

SGGlobeStripe::SGGlobeStripe(const SGGlobeArea &gGlobeArea, CPersistenceIntArray *persistenceIntArray)
    : m_0(gGlobeArea), m_32(*persistenceIntArray)
{
}

void CGGlobeTileOrder::init(int value7, int value)
{
    update(value);
    m_40 = value7;
}
