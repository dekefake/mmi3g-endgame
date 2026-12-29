/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTimemanagerService {
public:
    int invoke(int b, int c, int d) __asm__("FUN_085531cc");
};

class CTimemanagerWrap2 : public CTimemanagerService {
public:
    int call(int b, int unused, int d) __asm__("FUN_0855329c");
};

class CTimemanagerWrap2_2 : public CTimemanagerService {
public:
    int call(int b, int unused, int d) __asm__("FUN_085532b4");
};

class CTimemanagerService_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08555d9c");
};

int applyCTimemanagerService_2(int stream, CTimemanagerService_2 *obj, int c, int d) __asm__("FUN_08555fa8");
class CTimemanagerService_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08555e0c");
};

int applyCTimemanagerService_3(int stream, CTimemanagerService_3 *obj, int c, int d) __asm__("FUN_0855613c");
int CTimemanagerWrap2::call(int b, int unused, int d)
{
    return CTimemanagerService::invoke(b, 0, d);
}

int CTimemanagerWrap2_2::call(int b, int unused, int d)
{
    return CTimemanagerService::invoke(b, 1, d);
}

int applyCTimemanagerService_2(int stream, CTimemanagerService_2 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCTimemanagerService_3(int stream, CTimemanagerService_3 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}
