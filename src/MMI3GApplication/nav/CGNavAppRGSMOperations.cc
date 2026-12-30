/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGNavAppBase;
class CGNavAppPersistentFlag;
class CSGNavProxy;
struct NavObject2;
struct NavObject3;

class CGNavAppBase {
public:
    CSGNavProxy *navDevCtrl() __asm__("FUN_08135edc");
};

class CGNavAppPersistentFlag {
public:
    int *get() __asm__("FUN_0813709c");

    int m_0;
};

class CSGNavProxy {
public:
    int request14(void *, int) __asm__("FUN_081064c8");
};

struct NavObject2 {
    int m_pad0;
    CGNavAppBase *m_4;
    int m_pad8;
    char m_12[4];
};

struct NavObject3 {
    int m_pad0[12];
    CGNavAppPersistentFlag m_48;
};

int navObjectGet(NavObject2 *object, int value) __asm__("FUN_0813727c");
int navObjectGet2(NavObject3 *object) __asm__("FUN_081372f4");

int navObjectGet(NavObject2 *object, int value)
{
    return object->m_4->navDevCtrl()->request14(object->m_12, value);
}

int navObjectGet2(NavObject3 *object)
{
    return *object->m_48.get();
}
