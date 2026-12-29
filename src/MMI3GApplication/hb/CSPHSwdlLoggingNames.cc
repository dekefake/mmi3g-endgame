/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");
extern const char p099c4edc[] __asm__("s_099c4edc");
extern const char p099c4efc[] __asm__("s_099c4efc");
extern const char p099c4eb4[] __asm__("s_099c4eb4");
extern const char p099c4f1c[] __asm__("s_099c4f1c");
extern const char p099c4f48[] __asm__("s_099c4f48");
extern const char p099c4e8c[] __asm__("s_099c4e8c");
extern const char p099c4f9c[] __asm__("s_099c4f9c");
extern const char p099c4fbc[] __asm__("s_099c4fbc");
extern const char p099c4f70[] __asm__("s_099c4f70");
extern const char p099c4fdc[] __asm__("s_099c4fdc");
extern const char p099c5004[] __asm__("s_099c5004");
extern const char p099c506c[] __asm__("s_099c506c");
extern const char p099c5088[] __asm__("s_099c5088");
extern const char p099c5044[] __asm__("s_099c5044");
extern const char p099c50a4[] __asm__("s_099c50a4");
extern const char p099c50c4[] __asm__("s_099c50c4");
extern const char p099c502c[] __asm__("s_099c502c");
extern const char p099c5108[] __asm__("s_099c5108");
extern const char p099c5124[] __asm__("s_099c5124");
extern const char p099c50e4[] __asm__("s_099c50e4");
extern const char p099c5144[] __asm__("s_099c5144");
extern const char p099c5164[] __asm__("s_099c5164");
extern const char p099c5182[] __asm__("d_099c5182");

class CSPHSwdlLoggingNames {
public:
    const char *name(int id, bool attribute) __asm__("FUN_09103fc8");
};

const char *CSPHSwdlLoggingNames::name(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1000: return p099c4edc;
        case 1001: return p099c4efc;
        case 1002: return p099c4eb4;
        case 1003: return p099c4f1c;
        case 1004: return p099c4f48;
        case 1005: return p099c4e8c;
        case 2000: return p099c4f9c;
        case 2001: return p099c4fbc;
        case 2002: return p099c4f70;
        case 2003: return p099c4fdc;
        case 2004: return p099c5004;
        }
    } else {
        switch (id) {
        case static_cast<int>(0x80000000u): return p099c506c;
        case static_cast<int>(0x80000001u): return p099c5088;
        case static_cast<int>(0x80000002u): return p099c5044;
        case static_cast<int>(0x80000003u): return p099c50a4;
        case static_cast<int>(0x80000004u): return p099c50c4;
        case 0: return p099c502c;
        case 1: return p099c5108;
        case 2: return p099c5124;
        case 3: return p099c50e4;
        case 4: return p099c5144;
        case 5: return p099c5164;
        }
    }
    enumFail(enumLock, 8);
    return p099c5182 + 2;
}
