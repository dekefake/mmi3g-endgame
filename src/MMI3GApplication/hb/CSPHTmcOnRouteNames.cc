/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");
extern const char p0998a930[] __asm__("s_0998a930");
extern const char p0998a90c[] __asm__("s_0998a90c");
extern const char p0998a958[] __asm__("s_0998a958");
extern const char p0998a97c[] __asm__("s_0998a97c");
extern const char p0998a9e8[] __asm__("s_0998a9e8");
extern const char p0998a9b4[] __asm__("s_0998a9b4");
extern const char p0998a99c[] __asm__("s_0998a99c");
extern const char p0998a9d0[] __asm__("s_0998a9d0");
extern const char p0998aa04[] __asm__("d_0998aa04");

class CSPHTmcOnRouteNames {
public:
    const char *name(int id, bool attribute) __asm__("FUN_0905cecc");
};

const char *CSPHTmcOnRouteNames::name(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return p0998a930;
        case 2: return p0998a90c;
        case 1000: return p0998a958;
        case 2000: return p0998a97c;
        }
    } else {
        switch (id) {
        case 0: return p0998a9e8;
        case static_cast<int>(0x80000000u): return p0998a9b4;
        case static_cast<int>(0xc0000000u): return p0998a99c;
        case static_cast<int>(0xc0000001u): return p0998a9d0;
        }
    }
    enumFail(enumLock, 8);
    return p0998aa04;
}
