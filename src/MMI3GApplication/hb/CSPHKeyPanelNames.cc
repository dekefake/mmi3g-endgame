/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");
extern const char p099ad4d8[] __asm__("s_099ad4d8");
extern const char p099ad4bc[] __asm__("s_099ad4bc");
extern const char p099ad4f0[] __asm__("s_099ad4f0");
extern const char p099ad524[] __asm__("s_099ad524");
extern const char p099ad514[] __asm__("s_099ad514");
extern const char p099ad530[] __asm__("s_099ad530");
extern const char p099ad54e[] __asm__("d_099ad54e");

class CSPHKeyPanelNames {
public:
    const char *name(int id, bool attribute) __asm__("FUN_090cb7c4");
};

const char *CSPHKeyPanelNames::name(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return p099ad4d8;
        case 2: return p099ad4bc;
        case 1000: return p099ad4f0;
        }
    } else {
        switch (id) {
        case static_cast<int>(0xc0000000u): return p099ad524;
        case static_cast<int>(0xc0000001u): return p099ad514;
        case 0: return p099ad530;
        }
    }
    enumFail(enumLock, 8);
    return p099ad54e + 2;
}
