/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");
extern const char p099b8be8[] __asm__("s_099b8be8");
extern const char p099b8bb4[] __asm__("s_099b8bb4");
extern const char p099b8c1c[] __asm__("s_099b8c1c");
extern const char p099b8c70[] __asm__("s_099b8c70");
extern const char p099b8c4c[] __asm__("s_099b8c4c");
extern const char p099b8c98[] __asm__("s_099b8c98");
extern const char p099b8cbc[] __asm__("d_099b8cbc");

class CSPHObexAuthenticationNames {
public:
    const char *name(int id, bool attribute) __asm__("FUN_090e7fa0");
};

const char *CSPHObexAuthenticationNames::name(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1000: return p099b8be8;
        case 2000: return p099b8bb4;
        case 2001: return p099b8c1c;
        }
    } else {
        switch (id) {
        case static_cast<int>(0x80000000u): return p099b8c70;
        case static_cast<int>(0x80000001u): return p099b8c4c;
        case 0: return p099b8c98;
        }
    }
    enumFail(enumLock, 8);
    return p099b8cbc;
}
