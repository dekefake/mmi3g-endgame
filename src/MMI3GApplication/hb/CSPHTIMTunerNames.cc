/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");
extern const char p099cb5c4[] __asm__("s_099cb5c4");
extern const char p099cb5a4[] __asm__("s_099cb5a4");
extern const char p099cb5e8[] __asm__("s_099cb5e8");
extern const char p099cb604[] __asm__("s_099cb604");
extern const char p099cb584[] __asm__("s_099cb584");
extern const char p099cb640[] __asm__("s_099cb640");
extern const char p099cb668[] __asm__("s_099cb668");
extern const char p099cb624[] __asm__("s_099cb624");
extern const char p099cb684[] __asm__("s_099cb684");
extern const char p099cb69c[] __asm__("s_099cb69c");
extern const char p099cb6e4[] __asm__("s_099cb6e4");
extern const char p099cb6cc[] __asm__("s_099cb6cc");
extern const char p099cb6fc[] __asm__("s_099cb6fc");
extern const char p099cb710[] __asm__("s_099cb710");
extern const char p099cb6b8[] __asm__("s_099cb6b8");
extern const char p099cb73c[] __asm__("s_099cb73c");
extern const char p099cb750[] __asm__("s_099cb750");
extern const char p099cb724[] __asm__("s_099cb724");
extern const char p099cb76c[] __asm__("s_099cb76c");
extern const char p099cb784[] __asm__("s_099cb784");
extern const char p099cb798[] __asm__("d_099cb798");

class CSPHTIMTunerNames {
public:
    const char *name(int id, bool attribute) __asm__("FUN_091129f4");
};

const char *CSPHTIMTunerNames::name(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return p099cb5c4;
        case 2: return p099cb5a4;
        case 3: return p099cb5e8;
        case 4: return p099cb604;
        case 5: return p099cb584;
        case 6: return p099cb640;
        case 1000: return p099cb668;
        case 1001: return p099cb624;
        case 1002: return p099cb684;
        case 2000: return p099cb69c;
        }
    } else {
        switch (id) {
        case static_cast<int>(0x80000000u): return p099cb6e4;
        case static_cast<int>(0xc0000000u): return p099cb6cc;
        case static_cast<int>(0xc0000001u): return p099cb6fc;
        case static_cast<int>(0xc0000002u): return p099cb710;
        case static_cast<int>(0xc0000003u): return p099cb6b8;
        case static_cast<int>(0xc0000004u): return p099cb73c;
        case static_cast<int>(0xc0000005u): return p099cb750;
        case 0: return p099cb724;
        case 1: return p099cb76c;
        case 2: return p099cb784;
        }
    }
    enumFail(enumLock, 8);
    return p099cb798;
}
