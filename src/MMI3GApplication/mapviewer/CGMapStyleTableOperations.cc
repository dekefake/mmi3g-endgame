/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapStylePath;
class CGMapStylePropertyDB;
struct MapviewerObject2;
struct MapviewerObject3;

class CGMapStylePath {
public:
    int names() __asm__("FUN_08d1c2d4");
    int depth() __asm__("FUN_08d1c30c");
};

class CGMapStylePropertyDB {
public:
    int findData(int, int, int) __asm__("FUN_08d1dde0");
    int findText(int, int, int) __asm__("FUN_08d1de28");

    int m_0;
};

struct MapviewerObject2 {
    int m_pad0;
    CGMapStylePropertyDB m_4;
};

struct MapviewerObject3 {
    int m_pad0;
    CGMapStylePropertyDB m_4;
};

int mapviewerObjectGet(MapviewerObject2 *object, CGMapStylePath *data, int value) __asm__("FUN_08d1d32c");
int mapviewerObjectGet2(MapviewerObject3 *object, CGMapStylePath *data, int value) __asm__("FUN_08d1d378");

int mapviewerObjectGet(MapviewerObject2 *object, CGMapStylePath *data, int value)
{
    return object->m_4.findText(data->names(), data->depth(), value);
}

int mapviewerObjectGet2(MapviewerObject3 *object, CGMapStylePath *data, int value)
{
    return object->m_4.findData(data->names(), data->depth(), value);
}
