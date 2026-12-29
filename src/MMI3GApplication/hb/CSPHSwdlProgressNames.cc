/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");
extern const char p099c5be0[] __asm__("s_099c5be0");
extern const char p099c5c08[] __asm__("s_099c5c08");
extern const char p099c5bbc[] __asm__("s_099c5bbc");
extern const char p099c5c38[] __asm__("s_099c5c38");
extern const char p099c5c5c[] __asm__("s_099c5c5c");
extern const char p099c5b98[] __asm__("s_099c5b98");
extern const char p099c5cb4[] __asm__("s_099c5cb4");
extern const char p099c5ce0[] __asm__("s_099c5ce0");
extern const char p099c5c84[] __asm__("s_099c5c84");
extern const char p099c5d30[] __asm__("s_099c5d30");
extern const char p099c5d0c[] __asm__("s_099c5d0c");
extern const char p099c5d60[] __asm__("s_099c5d60");
extern const char p099c5dcc[] __asm__("s_099c5dcc");
extern const char p099c5df4[] __asm__("s_099c5df4");
extern const char p099c5dac[] __asm__("s_099c5dac");
extern const char p099c5e20[] __asm__("s_099c5e20");
extern const char p099c5e44[] __asm__("s_099c5e44");
extern const char p099c5d8c[] __asm__("s_099c5d8c");
extern const char p099c5e74[] __asm__("s_099c5e74");
extern const char p099c5e88[] __asm__("s_099c5e88");
extern const char p099c5e5c[] __asm__("s_099c5e5c");
extern const char p099c5ec0[] __asm__("s_099c5ec0");
extern const char p099c5e9c[] __asm__("s_099c5e9c");
extern const char p099c5ed8[] __asm__("s_099c5ed8");
extern const char p099c5efa[] __asm__("d_099c5efa");

class CSPHSwdlProgressNames {
public:
    const char *name(int id, bool attribute) __asm__("FUN_09105ea4");
};

const char *CSPHSwdlProgressNames::name(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return p099c5be0;
        case 2: return p099c5c08;
        case 3: return p099c5bbc;
        case 4: return p099c5c38;
        case 5: return p099c5c5c;
        case 6: return p099c5b98;
        case 1000: return p099c5cb4;
        case 1001: return p099c5ce0;
        case 2000: return p099c5c84;
        case 2001: return p099c5d30;
        case 2002: return p099c5d0c;
        case 2003: return p099c5d60;
        }
    } else {
        switch (id) {
        case static_cast<int>(0x80000000u): return p099c5dcc;
        case static_cast<int>(0x80000001u): return p099c5df4;
        case static_cast<int>(0x80000002u): return p099c5dac;
        case static_cast<int>(0x80000003u): return p099c5e20;
        case static_cast<int>(0xc0000000u): return p099c5e44;
        case static_cast<int>(0xc0000001u): return p099c5d8c;
        case static_cast<int>(0xc0000002u): return p099c5e74;
        case static_cast<int>(0xc0000003u): return p099c5e88;
        case static_cast<int>(0xc0000004u): return p099c5e5c;
        case static_cast<int>(0xc0000005u): return p099c5ec0;
        case 0: return p099c5e9c;
        case 1: return p099c5ed8;
        }
    }
    enumFail(enumLock, 8);
    return p099c5efa + 2;
}
