/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");
extern const char p09992e20[] __asm__("s_09992e20");
extern const char p09992e48[] __asm__("s_09992e48");
extern const char p09992df4[] __asm__("s_09992df4");
extern const char p0999302c[] __asm__("s_0999302c");
extern const char p09992e74[] __asm__("s_09992e74");
extern const char p09992ea8[] __asm__("s_09992ea8");
extern const char p09992dcc[] __asm__("s_09992dcc");
extern const char p09992f6c[] __asm__("s_09992f6c");
extern const char p09992f14[] __asm__("s_09992f14");
extern const char p09992f40[] __asm__("s_09992f40");
extern const char p09992ee8[] __asm__("s_09992ee8");
extern const char p09992fc8[] __asm__("s_09992fc8");
extern const char p09992f94[] __asm__("s_09992f94");
extern const char p09992fec[] __asm__("s_09992fec");
extern const char p09993098[] __asm__("s_09993098");
extern const char p099930b0[] __asm__("s_099930b0");
extern const char p09993078[] __asm__("s_09993078");
extern const char p0999321c[] __asm__("s_0999321c");
extern const char p099930d8[] __asm__("s_099930d8");
extern const char p099930f8[] __asm__("s_099930f8");
extern const char p09993058[] __asm__("s_09993058");
extern const char p09993190[] __asm__("s_09993190");
extern const char p09993150[] __asm__("s_09993150");
extern const char p09993170[] __asm__("s_09993170");
extern const char p09993130[] __asm__("s_09993130");
extern const char p099931d8[] __asm__("s_099931d8");
extern const char p099931a4[] __asm__("s_099931a4");
extern const char p09993200[] __asm__("s_09993200");
extern const char p0999323b[] __asm__("d_0999323b");

class CSPHAudioManagementNames {
public:
    const char *name(int id, bool attribute) __asm__("FUN_09093664");
};

const char *CSPHAudioManagementNames::name(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return p09992e20;
        case 1000: return p09992e48;
        case 1001: return p09992df4;
        case 1002: return p0999302c;
        case 1003: return p09992e74;
        case 1004: return p09992ea8;
        case 1005: return p09992dcc;
        case 2000: return p09992f6c;
        case 2001: return p09992f14;
        case 2002: return p09992f40;
        case 2003: return p09992ee8;
        case 2004: return p09992fc8;
        case 2005: return p09992f94;
        case 2006: return p09992fec;
        }
    } else {
        switch (id) {
        case static_cast<int>(0x80000000u): return p09993098;
        case static_cast<int>(0x80000001u): return p099930b0;
        case static_cast<int>(0x80000002u): return p09993078;
        case static_cast<int>(0x80000003u): return p0999321c;
        case static_cast<int>(0x80000004u): return p099930d8;
        case static_cast<int>(0x80000005u): return p099930f8;
        case static_cast<int>(0x80000006u): return p09993058;
        case static_cast<int>(0xc0000000u): return p09993190;
        case 0: return p09993150;
        case 1: return p09993170;
        case 2: return p09993130;
        case 3: return p099931d8;
        case 4: return p099931a4;
        case 5: return p09993200;
        }
    }
    enumFail(enumLock, 8);
    return p0999323b + 1;
}
