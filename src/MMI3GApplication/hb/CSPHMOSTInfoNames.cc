/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");
extern const char p099b1824[] __asm__("s_099b1824");
extern const char p099b17f8[] __asm__("s_099b17f8");
extern const char p099b1844[] __asm__("s_099b1844");
extern const char p099b1868[] __asm__("s_099b1868");
extern const char p099b17d8[] __asm__("s_099b17d8");
extern const char p099b18a8[] __asm__("s_099b18a8");
extern const char p099b1888[] __asm__("s_099b1888");
extern const char p099b18c8[] __asm__("s_099b18c8");
extern const char p099b18e8[] __asm__("s_099b18e8");
extern const char p099b1944[] __asm__("s_099b1944");
extern const char p099b1928[] __asm__("s_099b1928");
extern const char p099b1960[] __asm__("s_099b1960");
extern const char p099b197c[] __asm__("s_099b197c");
extern const char p099b1908[] __asm__("s_099b1908");
extern const char p099b19b0[] __asm__("s_099b19b0");
extern const char p099b1994[] __asm__("s_099b1994");
extern const char p099b19c8[] __asm__("s_099b19c8");
extern const char p099b19e4[] __asm__("s_099b19e4");
extern const char p099b19ff[] __asm__("d_099b19ff");

class CSPHMOSTInfoNames {
public:
    const char *name(int id, bool attribute) __asm__("FUN_090d605c");
};

const char *CSPHMOSTInfoNames::name(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return p099b1824;
        case 2: return p099b17f8;
        case 3: return p099b1844;
        case 1000: return p099b1868;
        case 1001: return p099b17d8;
        case 1002: return p099b18a8;
        case 2000: return p099b1888;
        case 2001: return p099b18c8;
        case 2002: return p099b18e8;
        }
    } else {
        switch (id) {
        case static_cast<int>(0x80000000u): return p099b1944;
        case static_cast<int>(0x80000001u): return p099b1928;
        case static_cast<int>(0x80000002u): return p099b1960;
        case static_cast<int>(0xc0000000u): return p099b197c;
        case static_cast<int>(0xc0000001u): return p099b1908;
        case static_cast<int>(0xc0000002u): return p099b19b0;
        case 0: return p099b1994;
        case 1: return p099b19c8;
        case 2: return p099b19e4;
        }
    }
    enumFail(enumLock, 8);
    return p099b19ff + 1;
}
