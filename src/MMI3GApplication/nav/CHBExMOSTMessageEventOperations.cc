/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBNetBlockInformationHandler;
class CHBNetServiceWrapper;
struct NavObject2;
struct NavObject3;

class CHBNetBlockInformationHandler {
public:
    int getDeviceInfo(int, int) __asm__("FUN_08dd8710");

    int m_0;
};

class CHBNetServiceWrapper {
public:
    int shutdown(int) __asm__("FUN_08dde604");

    int m_0;
};

struct NavObject2 {
    int m_pad0[333];
    CHBNetServiceWrapper m_1332;
};

struct NavObject3 {
    int m_pad0[452];
    CHBNetBlockInformationHandler m_1808;
};

int navObjectGet(NavObject2 *object, int *data) __asm__("FUN_08dd4b20");
int navObjectGet2(NavObject3 *object, unsigned char *data, int *data2) __asm__("FUN_08dd4c24");

int navObjectGet(NavObject2 *object, int *data)
{
    return object->m_1332.shutdown(*data);
}

int navObjectGet2(NavObject3 *object, unsigned char *data, int *data2)
{
    return object->m_1808.getDeviceInfo(*data, *data2);
}
