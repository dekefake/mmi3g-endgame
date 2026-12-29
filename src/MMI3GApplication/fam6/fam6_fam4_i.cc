/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9R088a1a40C1EPKc=0x08078b38 */

struct R088a1a40 {
    int a[4];
    R088a1a40(const char *);
};
extern const char s088a1a40[] __asm__("d_09a6b4c0");
R088a1a40 f088a1a40() __asm__("FUN_088a1a40");
R088a1a40 f088a1a40()
{
    return R088a1a40(s088a1a40);
}
