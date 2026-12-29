/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");
extern const char p099c2a94[] __asm__("s_099c2a94");
extern const char p099c2a4c[] __asm__("s_099c2a4c");
extern const char p099c2a70[] __asm__("s_099c2a70");
extern const char p099c2a20[] __asm__("s_099c2a20");
extern const char p099c2bdc[] __asm__("s_099c2bdc");
extern const char p099c2ab8[] __asm__("s_099c2ab8");
extern const char p099c2adc[] __asm__("s_099c2adc");
extern const char p099c29fc[] __asm__("s_099c29fc");
extern const char p099c2c00[] __asm__("s_099c2c00");
extern const char p099c2b28[] __asm__("s_099c2b28");
extern const char p099c2b4c[] __asm__("s_099c2b4c");
extern const char p099c2b00[] __asm__("s_099c2b00");
extern const char p099c2b90[] __asm__("s_099c2b90");
extern const char p099c2b70[] __asm__("s_099c2b70");
extern const char p099c2bbc[] __asm__("s_099c2bbc");
extern const char p099c2c94[] __asm__("s_099c2c94");
extern const char p099c2c5c[] __asm__("s_099c2c5c");
extern const char p099c2c78[] __asm__("s_099c2c78");
extern const char p099c2c3c[] __asm__("s_099c2c3c");
extern const char p099c2d90[] __asm__("s_099c2d90");
extern const char p099c2cb0[] __asm__("s_099c2cb0");
extern const char p099c2cc8[] __asm__("s_099c2cc8");
extern const char p099c2c24[] __asm__("s_099c2c24");
extern const char p099c2dac[] __asm__("s_099c2dac");
extern const char p099c2d04[] __asm__("s_099c2d04");
extern const char p099c2d1c[] __asm__("s_099c2d1c");
extern const char p099c2ce4[] __asm__("s_099c2ce4");
extern const char p099c2d58[] __asm__("s_099c2d58");
extern const char p099c2d38[] __asm__("s_099c2d38");
extern const char p099c2d74[] __asm__("s_099c2d74");
extern const char p099c2dc6[] __asm__("d_099c2dc6");

class CSPHStartupNames {
public:
    const char *name(int id, bool attribute) __asm__("FUN_090ff8c4");
};

const char *CSPHStartupNames::name(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return p099c2a94;
        case 2: return p099c2a4c;
        case 3: return p099c2a70;
        case 4: return p099c2a20;
        case 5: return p099c2bdc;
        case 6: return p099c2ab8;
        case 7: return p099c2adc;
        case 8: return p099c29fc;
        case 9: return p099c2c00;
        case 10: return p099c2b28;
        case 11: return p099c2b4c;
        case 12: return p099c2b00;
        case 13: return p099c2b90;
        case 1000: return p099c2b70;
        case 2000: return p099c2bbc;
        }
    } else {
        switch (id) {
        case static_cast<int>(0x80000000u): return p099c2c94;
        case static_cast<int>(0xc0000000u): return p099c2c5c;
        case static_cast<int>(0xc0000001u): return p099c2c78;
        case static_cast<int>(0xc0000002u): return p099c2c3c;
        case static_cast<int>(0xc0000003u): return p099c2d90;
        case static_cast<int>(0xc0000004u): return p099c2cb0;
        case static_cast<int>(0xc0000005u): return p099c2cc8;
        case static_cast<int>(0xc0000006u): return p099c2c24;
        case static_cast<int>(0xc0000007u): return p099c2dac;
        case static_cast<int>(0xc0000008u): return p099c2d04;
        case static_cast<int>(0xc0000009u): return p099c2d1c;
        case static_cast<int>(0xc000000au): return p099c2ce4;
        case static_cast<int>(0xc000000bu): return p099c2d58;
        case static_cast<int>(0xc000000cu): return p099c2d38;
        case 0: return p099c2d74;
        }
    }
    enumFail(enumLock, 8);
    return p099c2dc6 + 2;
}
