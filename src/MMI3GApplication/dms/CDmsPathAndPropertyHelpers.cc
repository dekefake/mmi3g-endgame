/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

class IDmsPropertySetter {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void setSlot4(const int &val);
};

extern const char g_dmsPathSuffix_0[] __asm__("s_09488d54");
CHBString makeDmsDbPath_0(const char *self) __asm__("FUN_083246dc");
CHBString makeDmsDbPath_0(const char *self)
{
    return *(const CHBString *)(self + 8) + CHBString(g_dmsPathSuffix_0);
}
extern const char g_dmsPathSuffix_1[] __asm__("s_09488d5c");
CHBString makeDmsDbPath_1(const char *self) __asm__("FUN_08324728");
CHBString makeDmsDbPath_1(const char *self)
{
    return *(const CHBString *)(self + 8) + CHBString(g_dmsPathSuffix_1);
}
extern const char g_dmsPathSuffix_2[] __asm__("s_09488d68");
CHBString makeDmsDbPath_2(const char *self) __asm__("FUN_08324774");
CHBString makeDmsDbPath_2(const char *self)
{
    return *(const CHBString *)(self + 8) + CHBString(g_dmsPathSuffix_2);
}
void setDmsProperty_0(char *self) __asm__("FUN_08308524");
void setDmsProperty_0(char *self)
{
    ((IDmsPropertySetter *)(self + 240))->setSlot4(1);
}
void setDmsProperty_1(char *self) __asm__("FUN_0830855c");
void setDmsProperty_1(char *self)
{
    ((IDmsPropertySetter *)(self + 240))->setSlot4(0);
}
void setDmsProperty_2(char *self) __asm__("FUN_08308594");
void setDmsProperty_2(char *self)
{
    ((IDmsPropertySetter *)(self + 240))->setSlot4(3);
}
