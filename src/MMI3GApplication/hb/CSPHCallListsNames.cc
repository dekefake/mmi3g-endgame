/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");
extern const char p09996da8[] __asm__("s_09996da8");
extern const char p09996dcc[] __asm__("s_09996dcc");
extern const char p09996d80[] __asm__("s_09996d80");
extern const char p09996f1c[] __asm__("s_09996f1c");
extern const char p09996df4[] __asm__("s_09996df4");
extern const char p09996e20[] __asm__("s_09996e20");
extern const char p09996d5c[] __asm__("s_09996d5c");
extern const char p09996e70[] __asm__("s_09996e70");
extern const char p09996e98[] __asm__("s_09996e98");
extern const char p09996e44[] __asm__("s_09996e44");
extern const char p09996ed8[] __asm__("s_09996ed8");
extern const char p09996eb8[] __asm__("s_09996eb8");
extern const char p09996ef8[] __asm__("s_09996ef8");
extern const char p09996f7c[] __asm__("s_09996f7c");
extern const char p09996f94[] __asm__("s_09996f94");
extern const char p09996f60[] __asm__("s_09996f60");
extern const char p09997094[] __asm__("s_09997094");
extern const char p09996fb0[] __asm__("s_09996fb0");
extern const char p09996fd0[] __asm__("s_09996fd0");
extern const char p09996f48[] __asm__("s_09996f48");
extern const char p09997010[] __asm__("s_09997010");
extern const char p0999702c[] __asm__("s_0999702c");
extern const char p09996fe8[] __asm__("s_09996fe8");
extern const char p0999705c[] __asm__("s_0999705c");
extern const char p09997040[] __asm__("s_09997040");
extern const char p09997074[] __asm__("s_09997074");
extern const char p099970b1[] __asm__("d_099970b1");

class CSPHCallListsNames {
public:
    const char *name(int id, bool attribute) __asm__("FUN_0909c14c");
};

const char *CSPHCallListsNames::name(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return p09996da8;
        case 2: return p09996dcc;
        case 3: return p09996d80;
        case 4: return p09996f1c;
        case 5: return p09996df4;
        case 6: return p09996e20;
        case 7: return p09996d5c;
        case 8: return p09996e70;
        case 9: return p09996e98;
        case 1000: return p09996e44;
        case 1001: return p09996ed8;
        case 1002: return p09996eb8;
        case 1003: return p09996ef8;
        }
    } else {
        switch (id) {
        case static_cast<int>(0xc0000000u): return p09996f7c;
        case static_cast<int>(0xc0000001u): return p09996f94;
        case static_cast<int>(0xc0000002u): return p09996f60;
        case static_cast<int>(0xc0000003u): return p09997094;
        case static_cast<int>(0xc0000004u): return p09996fb0;
        case static_cast<int>(0xc0000005u): return p09996fd0;
        case static_cast<int>(0xc0000006u): return p09996f48;
        case static_cast<int>(0xc0000007u): return p09997010;
        case static_cast<int>(0xc0000008u): return p0999702c;
        case 0: return p09996fe8;
        case 1: return p0999705c;
        case 2: return p09997040;
        case 3: return p09997074;
        }
    }
    enumFail(enumLock, 8);
    return p099970b1 + 3;
}
