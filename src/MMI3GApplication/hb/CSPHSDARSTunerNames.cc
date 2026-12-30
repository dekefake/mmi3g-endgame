/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");
extern const char p099bd8c4[] __asm__("s_099bd8c4");
extern const char p099bd864[] __asm__("s_099bd864");
extern const char p099bd890[] __asm__("s_099bd890");
extern const char p099bd840[] __asm__("s_099bd840");
extern const char p099bda04[] __asm__("s_099bda04");
extern const char p099bd8e8[] __asm__("s_099bd8e8");
extern const char p099bd90c[] __asm__("s_099bd90c");
extern const char p099bd81c[] __asm__("s_099bd81c");
extern const char p099bda28[] __asm__("s_099bda28");
extern const char p099bd954[] __asm__("s_099bd954");
extern const char p099bd978[] __asm__("s_099bd978");
extern const char p099bd930[] __asm__("s_099bd930");
extern const char p099bd9b4[] __asm__("s_099bd9b4");
extern const char p099bd998[] __asm__("s_099bd998");
extern const char p099bd9d8[] __asm__("s_099bd9d8");
extern const char p099bdaa8[] __asm__("s_099bdaa8");
extern const char p099bda74[] __asm__("s_099bda74");
extern const char p099bda8c[] __asm__("s_099bda8c");
extern const char p099bda5c[] __asm__("s_099bda5c");
extern const char p099bdb98[] __asm__("s_099bdb98");
extern const char p099bdad0[] __asm__("s_099bdad0");
extern const char p099bdae4[] __asm__("s_099bdae4");
extern const char p099bda48[] __asm__("s_099bda48");
extern const char p099bdbb0[] __asm__("s_099bdbb0");
extern const char p099bdb10[] __asm__("s_099bdb10");
extern const char p099bdb28[] __asm__("s_099bdb28");
extern const char p099bdaf8[] __asm__("s_099bdaf8");
extern const char p099bdb5c[] __asm__("s_099bdb5c");
extern const char p099bdb40[] __asm__("s_099bdb40");
extern const char p099bdb84[] __asm__("s_099bdb84");
extern const char p099bdbc6[] __asm__("d_099bdbc6");

class CSPHSDARSTunerNames {
public:
    const char *name(int id, bool attribute) __asm__("FUN_090f2890");
};

const char *CSPHSDARSTunerNames::name(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return p099bd8c4;
        case 2: return p099bd864;
        case 3: return p099bd890;
        case 4: return p099bd840;
        case 5: return p099bda04;
        case 6: return p099bd8e8;
        case 7: return p099bd90c;
        case 8: return p099bd81c;
        case 9: return p099bda28;
        case 10: return p099bd954;
        case 11: return p099bd978;
        case 12: return p099bd930;
        case 1000: return p099bd9b4;
        case 1001: return p099bd998;
        case 2000: return p099bd9d8;
        }
    } else {
        switch (id) {
        case static_cast<int>(0x80000000u): return p099bdaa8;
        case static_cast<int>(0xc0000000u): return p099bda74;
        case static_cast<int>(0xc0000001u): return p099bda8c;
        case static_cast<int>(0xc0000002u): return p099bda5c;
        case static_cast<int>(0xc0000003u): return p099bdb98;
        case static_cast<int>(0xc0000004u): return p099bdad0;
        case static_cast<int>(0xc0000005u): return p099bdae4;
        case static_cast<int>(0xc0000006u): return p099bda48;
        case static_cast<int>(0xc0000007u): return p099bdbb0;
        case static_cast<int>(0xc0000008u): return p099bdb10;
        case static_cast<int>(0xc0000009u): return p099bdb28;
        case static_cast<int>(0xc000000au): return p099bdaf8;
        case static_cast<int>(0xc000000bu): return p099bdb5c;
        case 0: return p099bdb40;
        case 1: return p099bdb84;
        }
    }
    enumFail(enumLock, 8);
    return p099bdbc6 + 2;
}
