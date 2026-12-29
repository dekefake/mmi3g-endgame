/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
class CGdbTile {
public:
    int getId() __asm__("FUN_08cabf98");
};

class CHydraPool {
public:
    void destroy() __asm__("FUN_08cad8dc");

    int m_pad[2];
    void *m_value;
};

class CGdbCluster {
public:
    int tileCount() __asm__("FUN_08caee70");

    int m_pad[15];
    const int *m_value;
    int m_pad2[4];
    short m_value2;
};

class CGdbCoordinateRectSet {
public:
    int isEmpty() __asm__("FUN_08cb8a54");

    int m_pad[4];
    int m_value;
};

class CGdbCoordinateRectSetData {
public:
    int m_pad[6];
    void *m_value;
};

extern const char sKachel[] __asm__("s_0981d720");

void formatText(void *, const char *, ...) __asm__("FUN_0804bf58");
void convert(void *) __asm__("FUN_0807e79c");
void getId(CGdbTile *gdbTile, void *value) __asm__("FUN_08cace60");
void update(CGdbCoordinateRectSetData *gdbCoordinateRectSetData) __asm__("FUN_08cae8fc");

void getId(CGdbTile *gdbTile, void *value)
{
    if (value) {
        formatText(value, sKachel, gdbTile->getId());
        return;
    }
}

void CHydraPool::destroy()
{
    void *value = m_value;
    if (value) {
        convert(value);
        return;
    }
}

void update(CGdbCoordinateRectSetData *gdbCoordinateRectSetData)
{
    void *value = gdbCoordinateRectSetData->m_value;
    if (value) {
        convert(value);
        return;
    }
}

int CGdbCluster::tileCount()
{
    const int *value = m_value;
    if (value && m_value2)
        return *value;
    return -1;
}

int CGdbCoordinateRectSet::isEmpty()
{
    return !m_value;
}
