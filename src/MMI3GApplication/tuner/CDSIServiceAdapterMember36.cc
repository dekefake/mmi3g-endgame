/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDSIAccessProxy {
public:
    int releaseProxy(int b, int c, int d) __asm__("FUN_09088be8");
};

class CDSIServiceAdapterMember36 : public CDSIAccessProxy {
public:
    int call(int unused, int c, int d) __asm__("FUN_09088c38");
};

int CDSIServiceAdapterMember36::call(int unused, int c, int d)
{
    return CDSIAccessProxy::releaseProxy(0, c, d);
}
