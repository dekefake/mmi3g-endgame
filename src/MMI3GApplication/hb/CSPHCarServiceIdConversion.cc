/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");

class CSPHCarServiceIdConversion {
public:
    int convert(int id, bool attribute) __asm__("FUN_090b7fdc");
};

int CSPHCarServiceIdConversion::convert(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return static_cast<int>(0xc0000000u);
        case 2: return static_cast<int>(0xc0000008u);
        case 3: return static_cast<int>(0xc0000001u);
        case 4: return static_cast<int>(0xc0000002u);
        case 5: return static_cast<int>(0xc0000009u);
        case 6: return static_cast<int>(0xc000000au);
        case 7: return static_cast<int>(0xc0000003u);
        case 8: return static_cast<int>(0xc0000004u);
        case 9: return static_cast<int>(0xc0000005u);
        case 10: return static_cast<int>(0xc0000006u);
        case 11: return static_cast<int>(0xc000000bu);
        case 12: return static_cast<int>(0xc000000cu);
        case 13: return static_cast<int>(0xc0000007u);
        case 14: return static_cast<int>(0xc000000du);
        case 15: return static_cast<int>(0xc000000eu);
        case 16: return static_cast<int>(0xc000000fu);
        case 17: return static_cast<int>(0xc0000010u);
        case 18: return static_cast<int>(0xc0000011u);
        case 19: return static_cast<int>(0xc0000012u);
        case 20: return static_cast<int>(0xc0000013u);
        case 21: return static_cast<int>(0xc0000014u);
        case 22: return static_cast<int>(0xc0000015u);
        case 23: return static_cast<int>(0xc0000016u);
        case 24: return static_cast<int>(0xc0000017u);
        case 25: return static_cast<int>(0xc0000018u);
        case 1000: return 0;
        }
    } else {
        switch (id) {
        case static_cast<int>(0xc0000000u): return 1;
        case static_cast<int>(0xc0000001u): return 3;
        case static_cast<int>(0xc0000002u): return 4;
        case static_cast<int>(0xc0000003u): return 7;
        case static_cast<int>(0xc0000004u): return 8;
        case static_cast<int>(0xc0000005u): return 9;
        case static_cast<int>(0xc0000006u): return 10;
        case static_cast<int>(0xc0000007u): return 13;
        case static_cast<int>(0xc0000008u): return 2;
        case static_cast<int>(0xc0000009u): return 5;
        case static_cast<int>(0xc000000au): return 6;
        case static_cast<int>(0xc000000bu): return 11;
        case static_cast<int>(0xc000000cu): return 12;
        case static_cast<int>(0xc000000du): return 14;
        case static_cast<int>(0xc000000eu): return 15;
        case static_cast<int>(0xc000000fu): return 16;
        case static_cast<int>(0xc0000010u): return 17;
        case static_cast<int>(0xc0000011u): return 18;
        case static_cast<int>(0xc0000012u): return 19;
        case static_cast<int>(0xc0000013u): return 20;
        case static_cast<int>(0xc0000014u): return 21;
        case static_cast<int>(0xc0000015u): return 22;
        case static_cast<int>(0xc0000016u): return 23;
        case static_cast<int>(0xc0000017u): return 24;
        case static_cast<int>(0xc0000018u): return 25;
        case 0: return 1000;
        }
    }
    enumFail(enumLock, 8);
    return -1;
}
