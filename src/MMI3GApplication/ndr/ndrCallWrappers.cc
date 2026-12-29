/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNdrServiceProxy {
public:
    int releaseProxy(int b, int c, int d) __asm__("FUN_0853fc28");
};

class CNdrWrap : public CNdrServiceProxy {
public:
    int call(int unused, int c, int d) __asm__("FUN_0853fca8");
};

class CNdrService {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08f56fcc");
};

extern CNdrService g_CNdrService __asm__("d_09d767e0");
int forwardCNdrService(void *unused, int b, int c, int d) __asm__("FUN_08f56fe4");
int calleeNdr(int a, int b, int c, int d) __asm__("FUN_08f575f4");
int wrapNdr(int unused, int b, int c, int d) __asm__("FUN_08f57684");
class CNdrService_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08f56bfc");
};

extern CNdrService_2 g_CNdrService_2 __asm__("d_09d768b4");
int forwardCNdrService_2(void *unused, int b, int c, int d) __asm__("FUN_08f5916c");
int CNdrWrap::call(int unused, int c, int d)
{
    return CNdrServiceProxy::releaseProxy(0, c, d);
}

int forwardCNdrService(void *unused, int b, int c, int d)
{
    return g_CNdrService.invoke(b, c, d);
}

int wrapNdr(int unused, int b, int c, int d)
{
    return calleeNdr(1000000, b, c, d);
}

int forwardCNdrService_2(void *unused, int b, int c, int d)
{
    return g_CNdrService_2.invoke(b, c, d);
}
