/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch -fno-regmove */

typedef struct LayoutWalkCtx LayoutWalkCtx;

struct LayoutWalkCtx {
    int m_pad0[2];
    int m_8;
    int m_pad12[8];
    int m_44;
    int m_48;
};

extern void layoutCall() __asm__("FUN_08b793b0");
int poolWalkSubtree(int, int, int, void *, LayoutWalkCtx *, int *) __asm__("FUN_08a6c9b4");

int layoutUpdate(LayoutWalkCtx *object) __asm__("FUN_08b79dd4");

int layoutUpdate(LayoutWalkCtx *object)
{
    int value2;
    int result;
    int value;

    value = 0;
    poolWalkSubtree(object->m_8, 2, 0, layoutCall, object, &value);
    value2 = object->m_44;
    if (value) {
        result = 3;
        object->m_44 = 2048 | value2;
        return result;
    }
    object->m_48 = 7;
    object->m_44 = value2 | 128;
    return 1;
}
