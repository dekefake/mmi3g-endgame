/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");
extern const char p099c2034[] __asm__("s_099c2034");
extern const char p099c204c[] __asm__("s_099c204c");
extern const char p099c201c[] __asm__("s_099c201c");
extern const char p099c2084[] __asm__("s_099c2084");
extern const char p099c206c[] __asm__("s_099c206c");
extern const char p099c20a0[] __asm__("s_099c20a0");
extern const char p099c20cc[] __asm__("s_099c20cc");
extern const char p099c20e8[] __asm__("s_099c20e8");
extern const char p099c20bc[] __asm__("s_099c20bc");
extern const char p099c2120[] __asm__("s_099c2120");
extern const char p099c2104[] __asm__("s_099c2104");
extern const char p099c213c[] __asm__("s_099c213c");
extern const char p099c2156[] __asm__("d_099c2156");

class CSPHSSSNames {
public:
    const char *name(int id, bool attribute) __asm__("FUN_090fdef8");
};

const char *CSPHSSSNames::name(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return p099c2034;
        case 2: return p099c204c;
        case 1000: return p099c201c;
        case 1001: return p099c2084;
        case 2000: return p099c206c;
        case 2001: return p099c20a0;
        }
    } else {
        switch (id) {
        case static_cast<int>(0x80000000u): return p099c20cc;
        case static_cast<int>(0x80000001u): return p099c20e8;
        case static_cast<int>(0xc0000000u): return p099c20bc;
        case static_cast<int>(0xc0000001u): return p099c2120;
        case 0: return p099c2104;
        case 1: return p099c213c;
        }
    }
    enumFail(enumLock, 8);
    return p099c2156 + 2;
}
