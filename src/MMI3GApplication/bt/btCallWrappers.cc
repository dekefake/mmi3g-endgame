/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGObjectAccessDeviceProxy {
public:
    int releaseProxy(int b, int c, int d) __asm__("FUN_084c8760");
};

class CBtWrap : public CSGObjectAccessDeviceProxy {
public:
    int call(int unused, int c, int d) __asm__("FUN_084c87e0");
};

class CBtService {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08f6d8c4");
};

int applyCBtService(int stream, CBtService *obj, int c, int d) __asm__("FUN_08f6d92c");
class CBtService_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08f6e378");
};

int applyCBtService_2(int stream, CBtService_2 *obj, int c, int d) __asm__("FUN_08f6e3ec");
int CBtWrap::call(int unused, int c, int d)
{
    return CSGObjectAccessDeviceProxy::releaseProxy(0, c, d);
}

int applyCBtService(int stream, CBtService *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCBtService_2(int stream, CBtService_2 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}
