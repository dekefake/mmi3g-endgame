/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNdrServiceProxy {
public:
    int releaseProxy(int b, int c, int d) __asm__("FUN_0853fc28");
};

class CNdrWrap : public CNdrServiceProxy {
public:
    int call(int unused, int c, int d) __asm__("FUN_0853fca8");
};

int calleeNdr(int a, int b, int c, int d) __asm__("FUN_08f575f4");
int wrapNdr(int unused, int b, int c, int d) __asm__("FUN_08f57684");
int CNdrWrap::call(int unused, int c, int d)
{
    return CNdrServiceProxy::releaseProxy(0, c, d);
}

int wrapNdr(int unused, int b, int c, int d)
{
    return calleeNdr(1000000, b, c, d);
}
