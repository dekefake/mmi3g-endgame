/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");
extern const char p099ac23c[] __asm__("s_099ac23c");
extern const char p099ac210[] __asm__("s_099ac210");
extern const char p099ac26c[] __asm__("s_099ac26c");
extern const char p099ac29c[] __asm__("s_099ac29c");
extern const char p099ac1e0[] __asm__("s_099ac1e0");
extern const char p099ac304[] __asm__("s_099ac304");
extern const char p099ac2d4[] __asm__("s_099ac2d4");
extern const char p099ac334[] __asm__("s_099ac334");
extern const char p099ac370[] __asm__("s_099ac370");
extern const char p099ac198[] __asm__("s_099ac198");
extern const char p099ac434[] __asm__("s_099ac434");
extern const char p099ac3f4[] __asm__("s_099ac3f4");
extern const char p099ac474[] __asm__("s_099ac474");
extern const char p099ac4b4[] __asm__("s_099ac4b4");
extern const char p099ac3b4[] __asm__("s_099ac3b4");
extern const char p099ac520[] __asm__("s_099ac520");
extern const char p099ac4f4[] __asm__("s_099ac4f4");
extern const char p099ac54c[] __asm__("s_099ac54c");
extern const char p099ac574[] __asm__("s_099ac574");
extern const char p099ac60c[] __asm__("s_099ac60c");
extern const char p099ac5f4[] __asm__("s_099ac5f4");
extern const char p099ac624[] __asm__("s_099ac624");
extern const char p099ac644[] __asm__("s_099ac644");
extern const char p099ac5d4[] __asm__("s_099ac5d4");
extern const char p099ac68c[] __asm__("s_099ac68c");
extern const char p099ac66c[] __asm__("s_099ac66c");
extern const char p099ac6ac[] __asm__("s_099ac6ac");
extern const char p099ac6d8[] __asm__("s_099ac6d8");
extern const char p099ac59c[] __asm__("s_099ac59c");
extern const char p099ac76c[] __asm__("s_099ac76c");
extern const char p099ac73c[] __asm__("s_099ac73c");
extern const char p099ac79c[] __asm__("s_099ac79c");
extern const char p099ac7cc[] __asm__("s_099ac7cc");
extern const char p099ac70c[] __asm__("s_099ac70c");
extern const char p099ac818[] __asm__("s_099ac818");
extern const char p099ac7fc[] __asm__("s_099ac7fc");
extern const char p099ac834[] __asm__("s_099ac834");
extern const char p099ac84c[] __asm__("s_099ac84c");
extern const char p099ac864[] __asm__("d_099ac864");

class CSPHInfotainmentRecorderNames {
public:
    const char *name(int id, bool attribute) __asm__("FUN_090c9144");
};

const char *CSPHInfotainmentRecorderNames::name(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return p099ac23c;
        case 2: return p099ac210;
        case 1000: return p099ac26c;
        case 1001: return p099ac29c;
        case 1002: return p099ac1e0;
        case 1003: return p099ac304;
        case 1004: return p099ac2d4;
        case 1005: return p099ac334;
        case 1006: return p099ac370;
        case 1007: return p099ac198;
        case 1008: return p099ac434;
        case 1009: return p099ac3f4;
        case 1010: return p099ac474;
        case 1011: return p099ac4b4;
        case 1012: return p099ac3b4;
        case 1013: return p099ac520;
        case 1014: return p099ac4f4;
        case 1015: return p099ac54c;
        case 1016: return p099ac574;
        }
    } else {
        switch (id) {
        case static_cast<int>(0xc0000000u): return p099ac60c;
        case static_cast<int>(0xc0000001u): return p099ac5f4;
        case 0: return p099ac624;
        case 1: return p099ac644;
        case 2: return p099ac5d4;
        case 3: return p099ac68c;
        case 4: return p099ac66c;
        case 5: return p099ac6ac;
        case 6: return p099ac6d8;
        case 7: return p099ac59c;
        case 8: return p099ac76c;
        case 9: return p099ac73c;
        case 10: return p099ac79c;
        case 11: return p099ac7cc;
        case 12: return p099ac70c;
        case 13: return p099ac818;
        case 14: return p099ac7fc;
        case 15: return p099ac834;
        case 16: return p099ac84c;
        }
    }
    enumFail(enumLock, 8);
    return p099ac864;
}
