/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */
/* asmtree-syms: _ZN16CGdbTileGeometryD1Ev=0x09250d14 _ZN14CBlockIteratorC2EPKvj=0x080b625e _ZN16CGdbTileGeometryC1EPK12CGdbTileData=0x092533f0 _ZN16CGdbTileGeometryC1Ev=0x092534ac _ZN14CISLitLocationC1Ev=0x0822c3c6 _ZN23CLitCharacterStatisticsC1EP22CISLitDatabaseIterator=0x092541d0 */

class CGdbTileData;
class CISLitDatabaseIterator;

class CBlockIterator {
public:
    CBlockIterator(const void *value1, unsigned int value2);

    int m_0;
};

class CGdbTileGeometry : public CBlockIterator {
public:
    CGdbTileGeometry();
    CGdbTileGeometry(const CGdbTileData *gdbTileData);
    ~CGdbTileGeometry();
    void open(const char *data, int position) __asm__("FUN_080b625e");
    void open(const CGdbTileData *data) __asm__("FUN_09253334");
    void close() __asm__("FUN_09253418");
    void init() __asm__("FUN_092534ac");
};

class CISLitLocation {
public:
    CISLitLocation();

    int m_0;
};

class CLitCharacterStatistics {
public:
    CLitCharacterStatistics(CISLitDatabaseIterator *isLitDatabaseIterator);

    CISLitDatabaseIterator *m_0;
    CISLitLocation m_4;
    int m_8;
    CISLitLocation m_12;
    int m_16;
    CISLitLocation m_20;
};

CGdbTileGeometry::~CGdbTileGeometry()
{
}

CGdbTileGeometry::CGdbTileGeometry(const CGdbTileData *gdbTileData)
    : CBlockIterator(0, 0)
{
    open(gdbTileData);
}

void CGdbTileGeometry::init()
{
    open(0, 0);
    close();
}

CLitCharacterStatistics::CLitCharacterStatistics(CISLitDatabaseIterator *isLitDatabaseIterator)
    : m_0(isLitDatabaseIterator)
{
}
