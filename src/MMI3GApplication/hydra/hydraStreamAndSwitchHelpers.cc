/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */

int hydraReadStreamInt(void *stream) __asm__("FUN_080b6138");
void initHydraAreaBase(void *self) __asm__("FUN_092467d8");
extern char g_hydraAreaVtable[] __asm__("d_099f610c");

struct CHydraStreamType {
    char m_pad0[124];
    int m_pad124;
    int m_pad128;
    unsigned m_kind;
    int getCategory() __asm__("FUN_09251ce0");
};
int CHydraStreamType::getCategory()
{
    switch (m_kind) {
    case 1:
    case 5:
    case 6:
        return 1;
    case 2:
    case 8:
        return 2;
    case 3:
    case 4:
    case 9:
    case 10:
        return 3;
    default:
        return 0;
    }
}

void readSigned24Pair(void *stream, int *outA, int *outB) __asm__("FUN_092517d4");
void readSigned24Pair(void *stream, int *outA, int *outB)
{
    *outA = hydraReadStreamInt(stream) << 8 >> 8;
    *outB = hydraReadStreamInt(stream) << 8 >> 8;
}

struct CHydraAreaBounds {
    char *m_vtable;
    int m_flags;
    int m_minX;
    int m_minY;
    int m_maxX;
    int m_maxY;
    void construct(int minX, int minY, int maxX, int maxY) __asm__("FUN_09255bb8");
};
void CHydraAreaBounds::construct(int minX, int minY, int maxX, int maxY)
{
    initHydraAreaBase(this);
    m_vtable = g_hydraAreaVtable;
    m_minX = minX;
    m_minY = minY;
    m_maxX = maxX;
    m_maxY = maxY;
}
