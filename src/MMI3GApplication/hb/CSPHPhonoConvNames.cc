/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");
extern const char p099b95d0[] __asm__("s_099b95d0");
extern const char p099b95f4[] __asm__("s_099b95f4");
extern const char p099b961c[] __asm__("s_099b961c");
extern const char p099b9640[] __asm__("s_099b9640");
extern const char p099b965c[] __asm__("d_099b965c");

class CSPHPhonoConvNames {
public:
    const char *name(int id, bool attribute) __asm__("FUN_090e9520");
};

const char *CSPHPhonoConvNames::name(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1000: return p099b95d0;
        case 2000: return p099b95f4;
        }
    } else {
        switch (id) {
        case static_cast<int>(0x80000000u): return p099b961c;
        case 0: return p099b9640;
        }
    }
    enumFail(enumLock, 8);
    return p099b965c;
}
