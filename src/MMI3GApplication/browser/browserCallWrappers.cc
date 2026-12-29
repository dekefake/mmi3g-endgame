/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBrowserService {
public:
    int invoke(int b, int c, int d) __asm__("FUN_083a7a74");
};

class CBrowserWrap2 : public CBrowserService {
public:
    int call(int b, int unused, int d) __asm__("FUN_083a7ad0");
};

class CBrowserWrap2_2 : public CBrowserService {
public:
    int call(int b, int unused, int d) __asm__("FUN_083a7ae8");
};

class CBrowserService_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_083c79d4");
};

extern CBrowserService_2 g_CBrowserService_2 __asm__("d_09cd9c6c");
int forwardCBrowserService_2(void *unused, int b, int c, int d) __asm__("FUN_083c7a20");
int CBrowserWrap2::call(int b, int unused, int d)
{
    return CBrowserService::invoke(b, 1, d);
}

int CBrowserWrap2_2::call(int b, int unused, int d)
{
    return CBrowserService::invoke(b, -1, d);
}

int forwardCBrowserService_2(void *unused, int b, int c, int d)
{
    return g_CBrowserService_2.invoke(b, c, d);
}
