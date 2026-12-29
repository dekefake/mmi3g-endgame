/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class SManeuverNames;

class CRouteOptionData {
public:
    int m_pad[2];
};

class CRouteOptionData2 {
public:
    int m_pad[2];
};

class CRouteOptionData3 {
public:
    int m_pad[2];
};

class CRouteOptionData4 {
public:
    int m_pad[2];
};

extern char g_data4[] __asm__("d_0945d784");
extern char g_data3[] __asm__("d_0945d7b4");
extern char g_data2[] __asm__("d_0945d8a4");
extern char g_data[] __asm__("d_0945d8bc");

void handle(CRouteOptionData *, void *, int) __asm__("FUN_0829b4b4");
const char *handle2(CRouteOptionData *, int) __asm__("FUN_0829b4c8");
void handle3(CRouteOptionData2 *, void *, int) __asm__("FUN_0829b534");
const char *handle4(CRouteOptionData2 *, int) __asm__("FUN_0829b548");
void handle5(CRouteOptionData3 *, void *, int) __asm__("FUN_0829b5b4");
const char *handle6(CRouteOptionData3 *, int) __asm__("FUN_0829b5c8");
void handle7(CRouteOptionData4 *, void *, int) __asm__("FUN_0829b634");
const char *handle8(CRouteOptionData4 *, int) __asm__("FUN_0829b648");
const char *kindName(SManeuverNames *, int value) __asm__("FUN_0829b4fc");
const char *regionName(int, int value) __asm__("FUN_0829b57c");
const char *maneuverName(void *, int value) __asm__("FUN_0829b5fc");
const char *workStateName(void *, int value) __asm__("FUN_0829b67c");

const char *kindName(SManeuverNames *, int value)
{
    CRouteOptionData routeOptionData;
    handle(&routeOptionData, g_data, 19);
    return handle2(&routeOptionData, value);
}

const char *regionName(int, int value)
{
    CRouteOptionData2 routeOptionData2;
    handle3(&routeOptionData2, g_data2, 3);
    return handle4(&routeOptionData2, value);
}

const char *maneuverName(void *, int value)
{
    CRouteOptionData3 routeOptionData3;
    handle5(&routeOptionData3, g_data3, 30);
    return handle6(&routeOptionData3, value);
}

const char *workStateName(void *, int value)
{
    CRouteOptionData4 routeOptionData4;
    handle7(&routeOptionData4, g_data4, 6);
    return handle8(&routeOptionData4, value);
}
