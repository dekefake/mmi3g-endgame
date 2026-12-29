/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CViewForwarder;
struct SwdlObject2;
struct SwdlObject3;
struct SwdlObject4;

class CViewForwarder {
public:
    int invoke() __asm__("FUN_0875f230");

    int m_0;
};

struct SwdlObject2 {
    int m_pad0[23];
    SwdlObject4 *m_92;
};

struct SwdlObject3 {
    int m_pad0[23];
    int m_92;
};

struct SwdlObject4 {
    int m_pad0[1054];
    CViewForwarder m_4216;
};

int invoke(int) __asm__("FUN_0875f214");
int invoke2(int) __asm__("FUN_0875f620");
int invoke3(int) __asm__("FUN_0875f63c");

int swdlObjectUpdate(SwdlObject2 *object, int *data, int *data2) __asm__("FUN_08699e18");
int swdlObjectUpdate2(SwdlObject3 *object, int *data, int *data2) __asm__("FUN_08699f38");

int swdlObjectUpdate(SwdlObject2 *object, int *data, int *data2)
{
    int result;

    *data = invoke((int)&object->m_92->m_4216);
    result = object->m_92->m_4216.invoke();
    *data2 = result;
    return result;
}

int swdlObjectUpdate2(SwdlObject3 *object, int *data, int *data2)
{
    int result;

    *data = invoke2(object->m_92 + 4760);
    result = invoke3(object->m_92 + 4760);
    *data2 = result;
    return result;
}
