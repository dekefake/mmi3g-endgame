/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

int calleeTuner(int a, int b, int c, int d) __asm__("FUN_0806a050");
int wrapTuner(int unused, int b, int c, int d) __asm__("FUN_0806b238");
class CSGTVHI01Proxy {
public:
    int releaseProxy(int b, int c, int d) __asm__("FUN_08477f3c");
};

class CTunerWrap : public CSGTVHI01Proxy {
public:
    int call(int unused, int c, int d) __asm__("FUN_08477f8c");
};

class CTunerService_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0918a98c");
};

int applyCTunerService_2(int stream, CTunerService_2 *obj, int c, int d) __asm__("FUN_0918a9ac");
class CTunerService_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_091ca0bc");
};

int applyCTunerService_3(int stream, CTunerService_3 *obj, int c, int d) __asm__("FUN_091ca0f0");
int wrapTuner(int unused, int b, int c, int d)
{
    return calleeTuner(0, b, c, d);
}

int CTunerWrap::call(int unused, int c, int d)
{
    return CSGTVHI01Proxy::releaseProxy(0, c, d);
}

int applyCTunerService_2(int stream, CTunerService_2 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCTunerService_3(int stream, CTunerService_3 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}
