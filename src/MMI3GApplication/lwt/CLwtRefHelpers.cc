/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CLwtRefObjC1EPci=0x08211180 */

struct CLwtRefObj {
    CLwtRefObj(char *ptr, int kind);
    ~CLwtRefObj();
    int m_data[2];
};
CLwtRefObj makeLwtRef_0(char *self) __asm__("FUN_0821119c");
CLwtRefObj makeLwtRef_0(char *self)
{
    return CLwtRefObj(self + 4, 1);
}
CLwtRefObj makeLwtRef_1(char *self) __asm__("FUN_082111c4");
CLwtRefObj makeLwtRef_1(char *self)
{
    return CLwtRefObj(self + 4, 0);
}
