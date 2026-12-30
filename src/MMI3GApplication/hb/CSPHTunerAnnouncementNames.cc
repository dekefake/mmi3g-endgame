/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");
extern const char p099cd34c[] __asm__("s_099cd34c");
extern const char p099cd370[] __asm__("s_099cd370");
extern const char p099cd328[] __asm__("s_099cd328");
extern const char p099cd3c0[] __asm__("s_099cd3c0");
extern const char p099cd398[] __asm__("s_099cd398");
extern const char p099cd3e8[] __asm__("s_099cd3e8");
extern const char p099cd41c[] __asm__("s_099cd41c");
extern const char p099cd42c[] __asm__("s_099cd42c");
extern const char p099cd40c[] __asm__("s_099cd40c");
extern const char p099cd458[] __asm__("s_099cd458");
extern const char p099cd440[] __asm__("s_099cd440");
extern const char p099cd46c[] __asm__("s_099cd46c");
extern const char p099cd480[] __asm__("d_099cd480");

class CSPHTunerAnnouncementNames {
public:
    const char *name(int id, bool attribute) __asm__("FUN_09117614");
};

const char *CSPHTunerAnnouncementNames::name(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return p099cd34c;
        case 2: return p099cd370;
        case 3: return p099cd328;
        case 4: return p099cd3c0;
        case 1000: return p099cd398;
        case 1001: return p099cd3e8;
        }
    } else {
        switch (id) {
        case static_cast<int>(0xc0000000u): return p099cd41c;
        case static_cast<int>(0xc0000001u): return p099cd42c;
        case static_cast<int>(0xc0000002u): return p099cd40c;
        case static_cast<int>(0xc0000003u): return p099cd458;
        case 0: return p099cd440;
        case 1: return p099cd46c;
        }
    }
    enumFail(enumLock, 8);
    return p099cd480;
}
