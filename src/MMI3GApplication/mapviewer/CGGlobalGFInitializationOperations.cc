/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcMessageIds;
struct MapviewerObject2;
struct MapviewerObject3;
struct MapviewerObject4;

class CTmcMessageIds {
public:
    int insert(int *) __asm__("FUN_085adb2c");
    int indexOf(int *) __asm__("FUN_085adb94");
};

struct MapviewerObject2 {
    int m_0;
    int m_4;
    int m_8;
    int m_pad12;
    int m_16;
    int m_pad20;
    int m_24;
};

struct MapviewerObject3 {
    int m_0;
    int m_4;
    int m_8;
    int m_pad12;
    int m_16;
    int m_20;
    int m_24;
};

struct MapviewerObject4 {
    int m_pad0;
    int m_4;
};

extern char mutex2[] __asm__("d_09d0c8ac");
extern CTmcMessageIds surfaceMap __asm__("d_09d0c894");
extern int globalDevice __asm__("d_09d0c904");

int mapviewerObjectCall2(int) __asm__("FUN_0804a844");
int unlockMutex(void *) __asm__("FUN_0804bd28");
int lockMutex(void *) __asm__("FUN_0804c770");
int mapviewerObjectCall() __asm__("FUN_080808f4");

int addThread() __asm__("FUN_08d0a04c");
void mapviewerObjectSet(MapviewerObject2 *object, MapviewerObject3 *data) __asm__("FUN_08d2ad4c");

int addThread()
{
    int value;

    lockMutex(mutex2);
    value = mapviewerObjectCall();
    if (surfaceMap.indexOf(&value) == -1) {
        surfaceMap.insert(&value);
        mapviewerObjectCall2(globalDevice);
    }
    return unlockMutex(mutex2);
}

void mapviewerObjectSet(MapviewerObject2 *object, MapviewerObject3 *data)
{
    MapviewerObject4 *item;
    int value;

    item = (MapviewerObject4 *)&object->m_16;
    item->m_4 = 0;
    object->m_16 = 0;
    value = data->m_4;
    object->m_0 = data->m_0;
    object->m_4 = value;
    object->m_16 = data->m_16;
    item->m_4 = data->m_20;
    object->m_8 = data->m_8;
    object->m_24 = data->m_24;
}
