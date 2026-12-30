/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");
extern const char p099bb52c[] __asm__("s_099bb52c");
extern const char p099bb504[] __asm__("s_099bb504");
extern const char p099bb55c[] __asm__("s_099bb55c");
extern const char p099bb584[] __asm__("s_099bb584");
extern const char p099bb5c8[] __asm__("s_099bb5c8");
extern const char p099bb5ac[] __asm__("s_099bb5ac");
extern const char p099bb5e4[] __asm__("s_099bb5e4");
extern const char p099bb600[] __asm__("s_099bb600");
extern const char p099bb61b[] __asm__("d_099bb61b");

class CSPHPowerManagementNames {
public:
    const char *name(int id, bool attribute) __asm__("FUN_090ee090");
};

const char *CSPHPowerManagementNames::name(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return p099bb52c;
        case 1000: return p099bb504;
        case 1001: return p099bb55c;
        case 1002: return p099bb584;
        }
    } else {
        switch (id) {
        case static_cast<int>(0xc0000000u): return p099bb5c8;
        case 0: return p099bb5ac;
        case 1: return p099bb5e4;
        case 2: return p099bb600;
        }
    }
    enumFail(enumLock, 8);
    return p099bb61b + 1;
}
