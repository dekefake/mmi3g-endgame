/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

int calleeNavcore(int a, int b, int c, int d) __asm__("FUN_08e8b6bc");
int wrapNavcore(int unused, int b, int c, int d) __asm__("FUN_08e84004");
class CNavcoreService {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08095e44");
};

class CNavcoreWrap2 : public CNavcoreService {
public:
    int call(int b, int unused, int d) __asm__("FUN_08e8843c");
};

int calleeNavcore_2(int a, int b, int c, int d) __asm__("FUN_08e89768");
int wrapNavcore_2(int unused, int b, int c, int d) __asm__("FUN_08e897d4");
int calleeNavcore_3(int a, int b, int c, int d) __asm__("FUN_08e89768");
int wrapNavcore_3(int unused, int b, int c, int d) __asm__("FUN_08e897f0");
int wrapNavcore(int unused, int b, int c, int d)
{
    return calleeNavcore(0, b, c, d);
}

int CNavcoreWrap2::call(int b, int unused, int d)
{
    return CNavcoreService::invoke(b, 0, d);
}

int wrapNavcore_2(int unused, int b, int c, int d)
{
    return calleeNavcore_2(10000000, b, c, d);
}

int wrapNavcore_3(int unused, int b, int c, int d)
{
    return calleeNavcore_3(1000000, b, c, d);
}
