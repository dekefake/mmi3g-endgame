/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");
extern const char p09989a98[] __asm__("s_09989a98");
extern const char p09989a58[] __asm__("s_09989a58");
extern const char p09989a74[] __asm__("s_09989a74");
extern const char p09989a3c[] __asm__("s_09989a3c");
extern const char p09989ad4[] __asm__("s_09989ad4");
extern const char p09989ab4[] __asm__("s_09989ab4");
extern const char p09989aec[] __asm__("s_09989aec");
extern const char p09989b0c[] __asm__("s_09989b0c");
extern const char p09989a1c[] __asm__("s_09989a1c");
extern const char p09989b6c[] __asm__("s_09989b6c");
extern const char p09989b4c[] __asm__("s_09989b4c");
extern const char p09989b8c[] __asm__("s_09989b8c");
extern const char p09989b2c[] __asm__("s_09989b2c");
extern const char p09989bc8[] __asm__("s_09989bc8");
extern const char p09989bac[] __asm__("s_09989bac");
extern const char p09989be4[] __asm__("s_09989be4");
extern const char p09989c00[] __asm__("s_09989c00");
extern const char p09989d68[] __asm__("s_09989d68");
extern const char p09989d48[] __asm__("s_09989d48");
extern const char p09989d88[] __asm__("s_09989d88");
extern const char p09989da8[] __asm__("s_09989da8");
extern const char p09989dc8[] __asm__("s_09989dc8");
extern const char p09989c4c[] __asm__("s_09989c4c");
extern const char p09989c70[] __asm__("s_09989c70");
extern const char p09989c30[] __asm__("s_09989c30");
extern const char p09989ca4[] __asm__("s_09989ca4");
extern const char p09989c8c[] __asm__("s_09989c8c");
extern const char p09989cc4[] __asm__("s_09989cc4");
extern const char p09989cd8[] __asm__("s_09989cd8");
extern const char p09989c1c[] __asm__("s_09989c1c");
extern const char p09989de4[] __asm__("s_09989de4");
extern const char p09989d14[] __asm__("s_09989d14");
extern const char p09989d30[] __asm__("s_09989d30");
extern const char p09989cf8[] __asm__("s_09989cf8");
extern const char p09989df4[] __asm__("d_09989df4");

class CSPHTmcNames {
public:
    const char *name(int id, bool attribute) __asm__("FUN_0905a4ac");
};

const char *CSPHTmcNames::name(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return p09989a98;
        case 2: return p09989a58;
        case 3: return p09989a74;
        case 4: return p09989a3c;
        case 5: return p09989ad4;
        case 6: return p09989ab4;
        case 7: return p09989aec;
        case 8: return p09989b0c;
        case 1000: return p09989a1c;
        case 1001: return p09989b6c;
        case 1002: return p09989b4c;
        case 1003: return p09989b8c;
        case 2000: return p09989b2c;
        case 2001: return p09989bc8;
        case 2002: return p09989bac;
        case 2003: return p09989be4;
        case 2004: return p09989c00;
        }
    } else {
        switch (id) {
        case 0: return p09989d68;
        case 1: return p09989d48;
        case 2: return p09989d88;
        case 3: return p09989da8;
        case static_cast<int>(0x80000000u): return p09989dc8;
        case static_cast<int>(0x80000001u): return p09989c4c;
        case static_cast<int>(0x80000002u): return p09989c70;
        case static_cast<int>(0x80000003u): return p09989c30;
        case static_cast<int>(0x80000004u): return p09989ca4;
        case static_cast<int>(0xc0000000u): return p09989c8c;
        case static_cast<int>(0xc0000001u): return p09989cc4;
        case static_cast<int>(0xc0000002u): return p09989cd8;
        case static_cast<int>(0xc0000003u): return p09989c1c;
        case static_cast<int>(0xc0000004u): return p09989de4;
        case static_cast<int>(0xc0000005u): return p09989d14;
        case static_cast<int>(0xc0000006u): return p09989d30;
        case static_cast<int>(0xc0000007u): return p09989cf8;
        }
    }
    enumFail(enumLock, 8);
    return p09989df4;
}
