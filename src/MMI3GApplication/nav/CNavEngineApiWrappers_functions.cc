/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual int vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual int vf48(int, int);
    virtual int vf4c(int, int);
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual int vf60(int);
    virtual void vf64();
    virtual void vf68();
    virtual int vf6c(int);
};

extern SData *g_value __asm__("d_09cafd0c");

int roadClassOf(int number) __asm__("FUN_0829b7c0");
int isGuidanceActive() __asm__("FUN_0829b7e0");
int getCountryCode(int country) __asm__("FUN_0829b828");
int readName(int name, int text) __asm__("FUN_0829b92c");
int readName2(int id, int text) __asm__("FUN_0829b950");

int roadClassOf(int number)
{
    return g_value->vf60(number);
}

int isGuidanceActive()
{
    return g_value->vf14();
}

int getCountryCode(int country)
{
    return g_value->vf6c(country);
}

int readName(int name, int text)
{
    return g_value->vf48(name, text);
}

int readName2(int id, int text)
{
    return g_value->vf4c(id, text);
}
