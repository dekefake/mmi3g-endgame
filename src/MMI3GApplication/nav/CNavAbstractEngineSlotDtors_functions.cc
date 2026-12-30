/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class SData;

class SData2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};

class SData3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};

extern SData g_data __asm__("d_09cb93c4");
extern const char s_cRGWgtManeuverDescriptionList[] __asm__("s_09466b7c");
extern SData g_data2 __asm__("d_09cb97c8");
extern const char s_cRGWgtIZManeuverDescriptorList[] __asm__("s_09467014");

void setupRouteDistanceTrace() __asm__("FUN_0822bf64");
void initNavEngineSingleton_1() __asm__("FUN_0821a364");
SData2 *reorderEngine() __asm__("FUN_0821a064");
void setupRouteDistanceTrace2() __asm__("FUN_0822c014");
void setupPorPoiTrace() __asm__("FUN_0822c048");
void initNavEngineSingleton_2() __asm__("FUN_0821bcac");
SData3 *signListEngine() __asm__("FUN_0821b974");
void setupPorPoiTrace2() __asm__("FUN_0822c0f8");
int navStaticStrAssign255(SData *, const char *) __asm__("FUN_082bcf14");
int navStaticStrAssign2552() __asm__("FUN_082bd0e8");
int navStaticStrAssign2553() __asm__("FUN_082bf278");

void setupRouteDistanceTrace2()
{
    setupRouteDistanceTrace();
    initNavEngineSingleton_1();
    SData2 *data = reorderEngine();
    data->vf18();
}

void setupPorPoiTrace2()
{
    setupPorPoiTrace();
    initNavEngineSingleton_2();
    SData3 *data = signListEngine();
    data->vf18();
}

int navStaticStrAssign2552()
{
    return navStaticStrAssign255(&g_data, s_cRGWgtManeuverDescriptionList);
}

int navStaticStrAssign2553()
{
    return navStaticStrAssign255(&g_data2, s_cRGWgtIZManeuverDescriptorList);
}
