/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");
extern const char p099d0e38[] __asm__("s_099d0e38");
extern const char p099d0e14[] __asm__("s_099d0e14");
extern const char p099d0e5c[] __asm__("s_099d0e5c");
extern const char p099d0df0[] __asm__("s_099d0df0");
extern const char p099d0e9c[] __asm__("s_099d0e9c");
extern const char p099d0e7c[] __asm__("s_099d0e7c");
extern const char p099d0ec8[] __asm__("s_099d0ec8");
extern const char p099d0f68[] __asm__("s_099d0f68");
extern const char p099d0f4c[] __asm__("s_099d0f4c");
extern const char p099d0f84[] __asm__("s_099d0f84");
extern const char p099d0f1c[] __asm__("s_099d0f1c");
extern const char p099d0f00[] __asm__("s_099d0f00");
extern const char p099d0f38[] __asm__("s_099d0f38");
extern const char p099d0eec[] __asm__("s_099d0eec");
extern const char p099d0faa[] __asm__("d_099d0faa");

class CSPHWavePlayerNames {
public:
    const char *name(int id, bool attribute) __asm__("FUN_091203b8");
};

const char *CSPHWavePlayerNames::name(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return p099d0e38;
        case 2: return p099d0e14;
        case 1000: return p099d0e5c;
        case 1001: return p099d0df0;
        case 1002: return p099d0e9c;
        case 2000: return p099d0e7c;
        case 2001: return p099d0ec8;
        }
    } else {
        switch (id) {
        case 0: return p099d0f68;
        case 1: return p099d0f4c;
        case 2: return p099d0f84;
        case static_cast<int>(0x80000000u): return p099d0f1c;
        case static_cast<int>(0x80000001u): return p099d0f00;
        case static_cast<int>(0xc0000000u): return p099d0f38;
        case static_cast<int>(0xc0000001u): return p099d0eec;
        }
    }
    enumFail(enumLock, 8);
    return p099d0faa + 2;
}
