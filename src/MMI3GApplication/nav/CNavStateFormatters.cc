/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

extern const char g_navStateFmt0[] __asm__("s_0983de00");
extern const char g_navStateFmt1[] __asm__("s_09840e10");
extern const char g_navStateFmt2[] __asm__("s_09848e04");
extern const char g_navStateFmt3[] __asm__("s_0984998c");
extern const char g_navStateFmt4[] __asm__("s_09849f8c");
extern const char g_navStateFmt5[] __asm__("s_0984a398");
extern const char g_navStateFmt6[] __asm__("s_0984a7bc");

class INavStateDescriptor {
public:
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual CHBString getMachineName();
    virtual int v5();
    virtual int getStateId();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int getStateNameSlot18();
    virtual int getStateNameSlot19();
    virtual int getStateNameSlot20();
    virtual int getStateNameSlot21();
    virtual int getStateNameSlot22();
    virtual int v23();
    virtual int v24();
    virtual int getStateNameSlot25();
};

CHBString formatNavState_0(INavStateDescriptor *obj) __asm__("FUN_08d6b488");
CHBString formatNavState_0(INavStateDescriptor *obj)
{
    CHBString result;
    result.format(g_navStateFmt0, obj->getMachineName().c_str(), obj->getStateNameSlot20(), obj->getStateId());
    return result;
}

CHBString formatNavState_1(INavStateDescriptor *obj) __asm__("FUN_08d78770");
CHBString formatNavState_1(INavStateDescriptor *obj)
{
    CHBString result;
    result.format(g_navStateFmt1, obj->getMachineName().c_str(), obj->getStateNameSlot18(), obj->getStateId());
    return result;
}

CHBString formatNavState_2(INavStateDescriptor *obj) __asm__("FUN_08d90e08");
CHBString formatNavState_2(INavStateDescriptor *obj)
{
    CHBString result;
    result.format(g_navStateFmt2, obj->getMachineName().c_str(), obj->getStateNameSlot22(), obj->getStateId());
    return result;
}

CHBString formatNavState_3(INavStateDescriptor *obj) __asm__("FUN_08d93f2c");
CHBString formatNavState_3(INavStateDescriptor *obj)
{
    CHBString result;
    result.format(g_navStateFmt3, obj->getMachineName().c_str(), obj->getStateNameSlot19(), obj->getStateId());
    return result;
}

CHBString formatNavState_4(INavStateDescriptor *obj) __asm__("FUN_08d95684");
CHBString formatNavState_4(INavStateDescriptor *obj)
{
    CHBString result;
    result.format(g_navStateFmt4, obj->getMachineName().c_str(), obj->getStateNameSlot18(), obj->getStateId());
    return result;
}

CHBString formatNavState_5(INavStateDescriptor *obj) __asm__("FUN_08d963ac");
CHBString formatNavState_5(INavStateDescriptor *obj)
{
    CHBString result;
    result.format(g_navStateFmt5, obj->getMachineName().c_str(), obj->getStateNameSlot21(), obj->getStateId());
    return result;
}

CHBString formatNavState_6(INavStateDescriptor *obj) __asm__("FUN_08d97488");
CHBString formatNavState_6(INavStateDescriptor *obj)
{
    CHBString result;
    result.format(g_navStateFmt6, obj->getMachineName().c_str(), obj->getStateNameSlot25(), obj->getStateId());
    return result;
}
