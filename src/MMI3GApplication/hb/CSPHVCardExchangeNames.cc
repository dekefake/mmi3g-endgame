/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");
extern const char p099cfb4c[] __asm__("s_099cfb4c");
extern const char p099cfb78[] __asm__("s_099cfb78");
extern const char p099cfb24[] __asm__("s_099cfb24");
extern const char p099cfba4[] __asm__("s_099cfba4");
extern const char p099cfbc8[] __asm__("s_099cfbc8");
extern const char p099cfaf8[] __asm__("s_099cfaf8");
extern const char p099cfc14[] __asm__("s_099cfc14");
extern const char p099cfc3c[] __asm__("s_099cfc3c");
extern const char p099cfbf0[] __asm__("s_099cfbf0");
extern const char p099cfc5c[] __asm__("s_099cfc5c");
extern const char p099cfc80[] __asm__("s_099cfc80");
extern const char p099cfad0[] __asm__("s_099cfad0");
extern const char p099cfcec[] __asm__("s_099cfcec");
extern const char p099cfd18[] __asm__("s_099cfd18");
extern const char p099cfcc8[] __asm__("s_099cfcc8");
extern const char p099cfd3c[] __asm__("s_099cfd3c");
extern const char p099cfd60[] __asm__("s_099cfd60");
extern const char p099cfca4[] __asm__("s_099cfca4");
extern const char p099cfdac[] __asm__("s_099cfdac");
extern const char p099cfdd0[] __asm__("s_099cfdd0");
extern const char p099cfd84[] __asm__("s_099cfd84");
extern const char p099cfe20[] __asm__("s_099cfe20");
extern const char p099cfdf4[] __asm__("s_099cfdf4");
extern const char p099cfe4c[] __asm__("s_099cfe4c");
extern const char p099cfed4[] __asm__("s_099cfed4");
extern const char p099cfef4[] __asm__("s_099cfef4");
extern const char p099cfeb8[] __asm__("s_099cfeb8");
extern const char p099cff10[] __asm__("s_099cff10");
extern const char p099cff34[] __asm__("s_099cff34");
extern const char p099cfe94[] __asm__("s_099cfe94");
extern const char p099cff70[] __asm__("s_099cff70");
extern const char p099cff8c[] __asm__("s_099cff8c");
extern const char p099cff58[] __asm__("s_099cff58");
extern const char p099cffa8[] __asm__("s_099cffa8");
extern const char p099cffbc[] __asm__("s_099cffbc");
extern const char p099cfe78[] __asm__("s_099cfe78");
extern const char p099d0010[] __asm__("s_099d0010");
extern const char p099d0028[] __asm__("s_099d0028");
extern const char p099cfff4[] __asm__("s_099cfff4");
extern const char p099d0038[] __asm__("s_099d0038");
extern const char p099d0054[] __asm__("s_099d0054");
extern const char p099cffd4[] __asm__("s_099cffd4");
extern const char p099d0090[] __asm__("s_099d0090");
extern const char p099d00a8[] __asm__("s_099d00a8");
extern const char p099d0074[] __asm__("s_099d0074");
extern const char p099d00e0[] __asm__("s_099d00e0");
extern const char p099d00c4[] __asm__("s_099d00c4");
extern const char p099d00fc[] __asm__("s_099d00fc");
extern const char p099d0117[] __asm__("d_099d0117");

class CSPHVCardExchangeNames {
public:
    const char *name(int id, bool attribute) __asm__("FUN_0911d890");
};

const char *CSPHVCardExchangeNames::name(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return p099cfb4c;
        case 2: return p099cfb78;
        case 3: return p099cfb24;
        case 4: return p099cfba4;
        case 5: return p099cfbc8;
        case 6: return p099cfaf8;
        case 7: return p099cfc14;
        case 8: return p099cfc3c;
        case 1000: return p099cfbf0;
        case 1001: return p099cfc5c;
        case 1002: return p099cfc80;
        case 1003: return p099cfad0;
        case 1004: return p099cfcec;
        case 1005: return p099cfd18;
        case 1006: return p099cfcc8;
        case 1007: return p099cfd3c;
        case 1008: return p099cfd60;
        case 1009: return p099cfca4;
        case 2000: return p099cfdac;
        case 2001: return p099cfdd0;
        case 2002: return p099cfd84;
        case 2003: return p099cfe20;
        case 2004: return p099cfdf4;
        case 2005: return p099cfe4c;
        }
    } else {
        switch (id) {
        case static_cast<int>(0x80000000u): return p099cfed4;
        case static_cast<int>(0x80000001u): return p099cfef4;
        case static_cast<int>(0x80000002u): return p099cfeb8;
        case static_cast<int>(0x80000003u): return p099cff10;
        case static_cast<int>(0x80000004u): return p099cff34;
        case static_cast<int>(0x80000005u): return p099cfe94;
        case static_cast<int>(0xc0000000u): return p099cff70;
        case static_cast<int>(0xc0000001u): return p099cff8c;
        case static_cast<int>(0xc0000002u): return p099cff58;
        case static_cast<int>(0xc0000003u): return p099cffa8;
        case static_cast<int>(0xc0000004u): return p099cffbc;
        case static_cast<int>(0xc0000005u): return p099cfe78;
        case static_cast<int>(0xc0000006u): return p099d0010;
        case static_cast<int>(0xc0000007u): return p099d0028;
        case 0: return p099cfff4;
        case 1: return p099d0038;
        case 2: return p099d0054;
        case 3: return p099cffd4;
        case 4: return p099d0090;
        case 5: return p099d00a8;
        case 6: return p099d0074;
        case 7: return p099d00e0;
        case 8: return p099d00c4;
        case 9: return p099d00fc;
        }
    }
    enumFail(enumLock, 8);
    return p099d0117 + 1;
}
