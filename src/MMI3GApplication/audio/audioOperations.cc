/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct AudioObject2;
struct AudioObject3;

struct AudioObject2 {
    int m_pad0[55];
    int m_220[1];
};

struct AudioObject3 {
    int m_pad0[53];
    int m_212;
    int m_pad216;
    int m_220;
    int m_224;
    int m_pad228;
    int m_232;
};

void audioObjectClear(AudioObject2 *object) __asm__("FUN_08f7eb38");
int audioObjectGet(AudioObject3 *object) __asm__("FUN_08f7f88c");

void audioObjectClear(AudioObject2 *object)
{
    int value;

    for (value = 0; (unsigned)value < 7; value = (unsigned char)(value + 1))
        object->m_220[value] = 0;
}

int audioObjectGet(AudioObject3 *object)
{
    int result;

    result = 0;
    if (object->m_232 == 1 || object->m_220 == 1 || object->m_224 == 1 || object->m_212)
        result = 1;
    return result;
}
