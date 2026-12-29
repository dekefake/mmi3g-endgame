/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

int calleeTuner(int a, int b, int c, int d) __asm__("FUN_0806a050");
int wrapTuner(int unused, int b, int c, int d) __asm__("FUN_0806b238");
class CTunerService {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0834b9d4");
};

extern CTunerService g_CTunerService __asm__("d_09cd8e50");
int forwardCTunerService(void *unused, int b, int c, int d) __asm__("FUN_0834c900");
class CSGTVHI01Proxy {
public:
    int releaseProxy(int b, int c, int d) __asm__("FUN_08477f3c");
};

class CTunerWrap : public CSGTVHI01Proxy {
public:
    int call(int unused, int c, int d) __asm__("FUN_08477f8c");
};

class CSGPersistencyClientProxy {
public:
    int releaseProxy(int b, int c, int d) __asm__("FUN_085277d0");
};

class CTunerWrap_2 : public CSGPersistencyClientProxy {
public:
    int call(int unused, int c, int d) __asm__("FUN_08527820");
};

class CSPHSDARSTunerProxy {
public:
    int releaseProxy(int b, int c, int d) __asm__("FUN_0871b728");
};

class CTunerWrap_3 : public CSPHSDARSTunerProxy {
public:
    int call(int unused, int c, int d) __asm__("FUN_0871b7f0");
};

class CSGAMFMTunerEngineeringProxy {
public:
    int releaseProxy(int b, int c, int d) __asm__("FUN_08fae20c");
};

class CTunerWrap_4 : public CSGAMFMTunerEngineeringProxy {
public:
    int call(int unused, int c, int d) __asm__("FUN_08fae25c");
};

class CSGAMFMTunerProxy {
public:
    int releaseProxy(int b, int c, int d) __asm__("FUN_08faeee0");
};

class CTunerWrap_5 : public CSGAMFMTunerProxy {
public:
    int call(int unused, int c, int d) __asm__("FUN_08faef30");
};

class CSPHMlDeviceInfoProxy {
public:
    int releaseProxy(int b, int c, int d) __asm__("FUN_09081bf4");
};

class CTunerWrap_6 : public CSPHMlDeviceInfoProxy {
public:
    int call(int unused, int c, int d) __asm__("FUN_09081c44");
};

class CSPHUsbDeviceInfoProxy {
public:
    int releaseProxy(int b, int c, int d) __asm__("FUN_090826b0");
};

class CTunerWrap_7 : public CSPHUsbDeviceInfoProxy {
public:
    int call(int unused, int c, int d) __asm__("FUN_09082700");
};

class CDSIAccessProxy {
public:
    int releaseProxy(int b, int c, int d) __asm__("FUN_09088be8");
};

class CTunerWrap_8 : public CDSIAccessProxy {
public:
    int call(int unused, int c, int d) __asm__("FUN_09088c38");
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

int forwardCTunerService(void *unused, int b, int c, int d)
{
    return g_CTunerService.invoke(b, c, d);
}

int CTunerWrap::call(int unused, int c, int d)
{
    return CSGTVHI01Proxy::releaseProxy(0, c, d);
}

int CTunerWrap_2::call(int unused, int c, int d)
{
    return CSGPersistencyClientProxy::releaseProxy(0, c, d);
}

int CTunerWrap_3::call(int unused, int c, int d)
{
    return CSPHSDARSTunerProxy::releaseProxy(0, c, d);
}

int CTunerWrap_4::call(int unused, int c, int d)
{
    return CSGAMFMTunerEngineeringProxy::releaseProxy(0, c, d);
}

int CTunerWrap_5::call(int unused, int c, int d)
{
    return CSGAMFMTunerProxy::releaseProxy(0, c, d);
}

int CTunerWrap_6::call(int unused, int c, int d)
{
    return CSPHMlDeviceInfoProxy::releaseProxy(0, c, d);
}

int CTunerWrap_7::call(int unused, int c, int d)
{
    return CSPHUsbDeviceInfoProxy::releaseProxy(0, c, d);
}

int CTunerWrap_8::call(int unused, int c, int d)
{
    return CDSIAccessProxy::releaseProxy(0, c, d);
}

int applyCTunerService_2(int stream, CTunerService_2 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCTunerService_3(int stream, CTunerService_3 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}
