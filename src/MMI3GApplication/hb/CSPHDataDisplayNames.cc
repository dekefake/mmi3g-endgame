/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");
extern const char p099a8cec[] __asm__("s_099a8cec");
extern const char p099a8cc8[] __asm__("s_099a8cc8");
extern const char p099a8d0c[] __asm__("s_099a8d0c");
extern const char p099a8d34[] __asm__("s_099a8d34");
extern const char p099a8ca4[] __asm__("s_099a8ca4");
extern const char p099a8d78[] __asm__("s_099a8d78");
extern const char p099a8d98[] __asm__("s_099a8d98");
extern const char p099a8d58[] __asm__("s_099a8d58");
extern const char p099a8dc0[] __asm__("s_099a8dc0");
extern const char p099a8de0[] __asm__("s_099a8de0");
extern const char p099a8c80[] __asm__("s_099a8c80");
extern const char p099a8e50[] __asm__("s_099a8e50");
extern const char p099a8e74[] __asm__("s_099a8e74");
extern const char p099a8e24[] __asm__("s_099a8e24");
extern const char p099a8e98[] __asm__("s_099a8e98");
extern const char p099a8ec8[] __asm__("s_099a8ec8");
extern const char p099a8e00[] __asm__("s_099a8e00");
extern const char p099a8f18[] __asm__("s_099a8f18");
extern const char p099a8f3c[] __asm__("s_099a8f3c");
extern const char p099a8ef8[] __asm__("s_099a8ef8");
extern const char p099a8f60[] __asm__("s_099a8f60");
extern const char p099a8f8c[] __asm__("s_099a8f8c");
extern const char p099a8ff8[] __asm__("s_099a8ff8");
extern const char p099a8fe4[] __asm__("s_099a8fe4");
extern const char p099a9014[] __asm__("s_099a9014");
extern const char p099a9028[] __asm__("s_099a9028");
extern const char p099a8fcc[] __asm__("s_099a8fcc");
extern const char p099a9058[] __asm__("s_099a9058");
extern const char p099a906c[] __asm__("s_099a906c");
extern const char p099a9040[] __asm__("s_099a9040");
extern const char p099a9088[] __asm__("s_099a9088");
extern const char p099a90a0[] __asm__("s_099a90a0");
extern const char p099a8fac[] __asm__("s_099a8fac");
extern const char p099a90f8[] __asm__("s_099a90f8");
extern const char p099a9114[] __asm__("s_099a9114");
extern const char p099a90dc[] __asm__("s_099a90dc");
extern const char p099a9130[] __asm__("s_099a9130");
extern const char p099a9154[] __asm__("s_099a9154");
extern const char p099a90b8[] __asm__("s_099a90b8");
extern const char p099a9188[] __asm__("s_099a9188");
extern const char p099a91b0[] __asm__("s_099a91b0");
extern const char p099a9170[] __asm__("s_099a9170");
extern const char p099a91d8[] __asm__("s_099a91d8");
extern const char p099a91f0[] __asm__("s_099a91f0");
extern const char p099a920a[] __asm__("d_099a920a");

class CSPHDataDisplayNames {
public:
    const char *name(int id, bool attribute) __asm__("FUN_090c177c");
};

const char *CSPHDataDisplayNames::name(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return p099a8cec;
        case 2: return p099a8cc8;
        case 3: return p099a8d0c;
        case 4: return p099a8d34;
        case 5: return p099a8ca4;
        case 6: return p099a8d78;
        case 7: return p099a8d98;
        case 1000: return p099a8d58;
        case 1001: return p099a8dc0;
        case 1002: return p099a8de0;
        case 1003: return p099a8c80;
        case 1004: return p099a8e50;
        case 1005: return p099a8e74;
        case 1006: return p099a8e24;
        case 1007: return p099a8e98;
        case 1008: return p099a8ec8;
        case 1009: return p099a8e00;
        case 1010: return p099a8f18;
        case 1011: return p099a8f3c;
        case 1012: return p099a8ef8;
        case 1013: return p099a8f60;
        case 2000: return p099a8f8c;
        }
    } else {
        switch (id) {
        case static_cast<int>(0x80000000u): return p099a8ff8;
        case static_cast<int>(0xc0000000u): return p099a8fe4;
        case static_cast<int>(0xc0000001u): return p099a9014;
        case static_cast<int>(0xc0000002u): return p099a9028;
        case static_cast<int>(0xc0000003u): return p099a8fcc;
        case static_cast<int>(0xc0000004u): return p099a9058;
        case static_cast<int>(0xc0000005u): return p099a906c;
        case static_cast<int>(0xc0000006u): return p099a9040;
        case 0: return p099a9088;
        case 1: return p099a90a0;
        case 2: return p099a8fac;
        case 3: return p099a90f8;
        case 4: return p099a9114;
        case 5: return p099a90dc;
        case 6: return p099a9130;
        case 7: return p099a9154;
        case 8: return p099a90b8;
        case 9: return p099a9188;
        case 10: return p099a91b0;
        case 11: return p099a9170;
        case 12: return p099a91d8;
        case 13: return p099a91f0;
        }
    }
    enumFail(enumLock, 8);
    return p099a920a + 2;
}
