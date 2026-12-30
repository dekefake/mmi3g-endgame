/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");
extern const char p099a9e0c[] __asm__("s_099a9e0c");
extern const char p099a9e30[] __asm__("s_099a9e30");
extern const char p099a9e58[] __asm__("s_099a9e58");
extern const char p099a9e7c[] __asm__("s_099a9e7c");
extern const char p099a9ea8[] __asm__("s_099a9ea8");
extern const char p099a9ed8[] __asm__("s_099a9ed8");
extern const char p099a9efc[] __asm__("s_099a9efc");
extern const char p099a9f20[] __asm__("s_099a9f20");
extern const char p099a9f48[] __asm__("s_099a9f48");
extern const char p099a9f70[] __asm__("s_099a9f70");
extern const char p099a9f9c[] __asm__("s_099a9f9c");
extern const char p099a9fc4[] __asm__("s_099a9fc4");
extern const char p099a9fe8[] __asm__("s_099a9fe8");
extern const char p099aa00c[] __asm__("s_099aa00c");
extern const char p099aa020[] __asm__("s_099aa020");
extern const char p099aa034[] __asm__("s_099aa034");
extern const char p099aa044[] __asm__("s_099aa044");
extern const char p099aa060[] __asm__("s_099aa060");
extern const char p099aa07c[] __asm__("s_099aa07c");
extern const char p099aa090[] __asm__("s_099aa090");
extern const char p099aa0a4[] __asm__("s_099aa0a4");
extern const char p099aa0bc[] __asm__("s_099aa0bc");
extern const char p099aa0d0[] __asm__("s_099aa0d0");
extern const char p099aa0ec[] __asm__("s_099aa0ec");
extern const char p099aa100[] __asm__("s_099aa100");
extern const char p099aa114[] __asm__("s_099aa114");
extern const char p099aa124[] __asm__("d_099aa124");

class CSPHDiagHMIAttribsNames {
public:
    const char *name(int id, bool attribute) __asm__("FUN_090c4360");
};

const char *CSPHDiagHMIAttribsNames::name(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return p099a9e0c;
        case 2: return p099a9e30;
        case 3: return p099a9e58;
        case 4: return p099a9e7c;
        case 5: return p099a9ea8;
        case 6: return p099a9ed8;
        case 7: return p099a9efc;
        case 8: return p099a9f20;
        case 9: return p099a9f48;
        case 10: return p099a9f70;
        case 11: return p099a9f9c;
        case 12: return p099a9fc4;
        case 13: return p099a9fe8;
        }
    } else {
        switch (id) {
        case static_cast<int>(0xc0000000u): return p099aa00c;
        case static_cast<int>(0xc0000001u): return p099aa020;
        case static_cast<int>(0xc0000002u): return p099aa034;
        case static_cast<int>(0xc0000003u): return p099aa044;
        case static_cast<int>(0xc0000004u): return p099aa060;
        case static_cast<int>(0xc0000005u): return p099aa07c;
        case static_cast<int>(0xc0000006u): return p099aa090;
        case static_cast<int>(0xc0000007u): return p099aa0a4;
        case static_cast<int>(0xc0000008u): return p099aa0bc;
        case static_cast<int>(0xc0000009u): return p099aa0d0;
        case static_cast<int>(0xc000000au): return p099aa0ec;
        case static_cast<int>(0xc000000bu): return p099aa100;
        case static_cast<int>(0xc000000cu): return p099aa114;
        }
    }
    enumFail(enumLock, 8);
    return p099aa124;
}
