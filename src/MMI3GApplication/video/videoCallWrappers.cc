/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CVideoService {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0842d564");
};

int applyCVideoService(int stream, CVideoService *obj, int c, int d) __asm__("FUN_0842d584");
class CVideoService_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0842d5a0");
};

int applyCVideoService_2(int stream, CVideoService_2 *obj, int c, int d) __asm__("FUN_0842d5c0");
class CVideoService_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0842d5dc");
};

int applyCVideoService_3(int stream, CVideoService_3 *obj, int c, int d) __asm__("FUN_0842d5fc");
class CVideoService_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0842d618");
};

int applyCVideoService_4(int stream, CVideoService_4 *obj, int c, int d) __asm__("FUN_0842d638");
class CVideoService_5 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0842d654");
};

int applyCVideoService_5(int stream, CVideoService_5 *obj, int c, int d) __asm__("FUN_0842d674");
class CVideoService_6 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0842d690");
};

int applyCVideoService_6(int stream, CVideoService_6 *obj, int c, int d) __asm__("FUN_0842d6b0");
class CVideoService_7 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0842d6cc");
};

int applyCVideoService_7(int stream, CVideoService_7 *obj, int c, int d) __asm__("FUN_0842d6ec");
class CVideoService_8 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0842dbb8");
};

int applyCVideoService_8(int stream, CVideoService_8 *obj, int c, int d) __asm__("FUN_0842dbd8");
class CVideoService_9 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0842dbf4");
};

int applyCVideoService_9(int stream, CVideoService_9 *obj, int c, int d) __asm__("FUN_0842dc14");
class CVideoService_10 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0842dc30");
};

int applyCVideoService_10(int stream, CVideoService_10 *obj, int c, int d) __asm__("FUN_0842dc50");
class CVideoService_11 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0842dc6c");
};

int applyCVideoService_11(int stream, CVideoService_11 *obj, int c, int d) __asm__("FUN_0842dc8c");
class CVideoService_12 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0842dca8");
};

int applyCVideoService_12(int stream, CVideoService_12 *obj, int c, int d) __asm__("FUN_0842dcc8");
class CVideoService_13 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0842dce4");
};

int applyCVideoService_13(int stream, CVideoService_13 *obj, int c, int d) __asm__("FUN_0842dd04");
class CVideoService_14 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0842dd20");
};

int applyCVideoService_14(int stream, CVideoService_14 *obj, int c, int d) __asm__("FUN_0842dd40");
class CSGVideoManagementProxy {
public:
    int releaseProxy(int b, int c, int d) __asm__("FUN_0847dbfc");
};

class CVideoWrap : public CSGVideoManagementProxy {
public:
    int call(int unused, int c, int d) __asm__("FUN_0847dc4c");
};

int applyCVideoService(int stream, CVideoService *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCVideoService_2(int stream, CVideoService_2 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCVideoService_3(int stream, CVideoService_3 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCVideoService_4(int stream, CVideoService_4 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCVideoService_5(int stream, CVideoService_5 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCVideoService_6(int stream, CVideoService_6 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCVideoService_7(int stream, CVideoService_7 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCVideoService_8(int stream, CVideoService_8 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCVideoService_9(int stream, CVideoService_9 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCVideoService_10(int stream, CVideoService_10 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCVideoService_11(int stream, CVideoService_11 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCVideoService_12(int stream, CVideoService_12 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCVideoService_13(int stream, CVideoService_13 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCVideoService_14(int stream, CVideoService_14 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int CVideoWrap::call(int unused, int c, int d)
{
    return CSGVideoManagementProxy::releaseProxy(0, c, d);
}
