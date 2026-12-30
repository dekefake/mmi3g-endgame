/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct NavObject2;

struct NavObject2 {
    int m_pad0[5];
    int m_20;
};

extern int xacHeader __asm__("d_09a5beb0");

int storeBlock(int, int, int) __asm__("FUN_08eb87c4");
int distributeRecord(NavObject2 *, int, int, int, int) __asm__("FUN_08eb87f4");

int navObjectGet(int value, int value2, int *data) __asm__("FUN_08eb8e8c");
int navObjectGet2(NavObject2 *object, int value, int value2) __asm__("FUN_08eb8f20");

int navObjectGet(int value, int value2, int *data)
{
    return storeBlock(xacHeader + 14076, value2, *data);
}

int navObjectGet2(NavObject2 *object, int value, int value2)
{
    return distributeRecord(object, value, value2, object->m_20 + 64, 64);
}
