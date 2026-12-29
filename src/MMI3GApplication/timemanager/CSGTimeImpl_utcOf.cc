/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGTimeImplBase {
public:
    int invoke(int b, int c, int d) __asm__("FUN_085531cc");
};

class CSGTimeImpl : public CSGTimeImplBase {
public:
    int utcOf(int b, int unused, int d) __asm__("FUN_085532b4");
};

int CSGTimeImpl::utcOf(int b, int unused, int d)
{
    return CSGTimeImplBase::invoke(b, 1, d);
}
