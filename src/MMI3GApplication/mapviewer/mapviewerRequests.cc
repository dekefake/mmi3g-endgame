/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x0982fca0 */

class CGDrawJob;
class CGDrawObjectList;
struct MapviewerObject2;
struct MapviewerObject3;

class CGDrawJob {
public:
    int requests(int *) __asm__("FUN_09338a50");

    int m_pad0[9];
    MapviewerObject3 *m_36;
};

class CGDrawObjectList {
public:
    int at(int) __asm__("FUN_092d4900");

    int m_pad0[4];
    int m_16;
    char m_pad20[18];
    short m_38;
};

struct MapviewerObject2 {
    int m_0;
    int m_4;
};

struct MapviewerObject3 {
    int m_pad0[106];
    CGDrawObjectList *m_424;
};

void hbAssertFailed(int, const char *, int) __asm__("FUN_08084cfc");

int mapviewerObjectGet(MapviewerObject2 *object, int value, int value2) __asm__("FUN_08d0b9a8");

int mapviewerObjectGet(MapviewerObject2 *object, int value, int value2)
{
    switch (value) {
    case 0:
        return object->m_0;
    case 1:
        return object->m_4;
    default:
        hbAssertFailed(318, "CGGRTextureAllocator.cpp", value2);
        return 0;
    }
}

int CGDrawJob::requests(int *count)
{
    CGDrawObjectList *item;

    item = m_36->m_424;
    *count = (unsigned short)(item->m_16 + item->m_38);
    return m_36->m_424->at(0);
}
