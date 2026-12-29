/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");

class CSPHMediaRecorderIdConversion {
public:
    int convert(int id, bool attribute) __asm__("FUN_090d2df8");
};

int CSPHMediaRecorderIdConversion::convert(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return static_cast<int>(0xc0000011u);
        case 2: return static_cast<int>(0xc0000010u);
        case 3: return static_cast<int>(0xc0000003u);
        case 4: return static_cast<int>(0xc0000001u);
        case 5: return static_cast<int>(0xc0000005u);
        case 6: return static_cast<int>(0xc0000000u);
        case 7: return static_cast<int>(0xc0000004u);
        case 8: return static_cast<int>(0xc0000002u);
        case 9: return static_cast<int>(0xc0000006u);
        case 10: return static_cast<int>(0xc0000007u);
        case 11: return static_cast<int>(0xc0000008u);
        case 12: return static_cast<int>(0xc0000009u);
        case 13: return static_cast<int>(0xc000000au);
        case 14: return static_cast<int>(0xc000000bu);
        case 15: return static_cast<int>(0xc000000cu);
        case 16: return static_cast<int>(0xc000000du);
        case 17: return static_cast<int>(0xc000000eu);
        case 18: return static_cast<int>(0xc000000fu);
        case 1000: return 16;
        case 1001: return 2;
        case 1002: return 3;
        case 1003: return 0;
        case 1004: return 1;
        case 1005: return 4;
        case 1006: return 5;
        case 1007: return 6;
        case 1008: return 7;
        case 1009: return 8;
        case 1010: return 9;
        case 1011: return 10;
        case 1012: return 11;
        case 1013: return 12;
        case 1014: return 13;
        case 1015: return 14;
        case 1016: return 15;
        case 2000: return static_cast<int>(0x80000000u);
        case 2001: return static_cast<int>(0x80000001u);
        }
    } else {
        switch (id) {
        case static_cast<int>(0x80000000u): return 2000;
        case static_cast<int>(0x80000001u): return 2001;
        case static_cast<int>(0xc0000000u): return 6;
        case static_cast<int>(0xc0000001u): return 4;
        case static_cast<int>(0xc0000002u): return 8;
        case static_cast<int>(0xc0000003u): return 3;
        case static_cast<int>(0xc0000004u): return 7;
        case static_cast<int>(0xc0000005u): return 5;
        case static_cast<int>(0xc0000006u): return 9;
        case static_cast<int>(0xc0000007u): return 10;
        case static_cast<int>(0xc0000008u): return 11;
        case static_cast<int>(0xc0000009u): return 12;
        case static_cast<int>(0xc000000au): return 13;
        case static_cast<int>(0xc000000bu): return 14;
        case static_cast<int>(0xc000000cu): return 15;
        case static_cast<int>(0xc000000du): return 16;
        case static_cast<int>(0xc000000eu): return 17;
        case static_cast<int>(0xc000000fu): return 18;
        case static_cast<int>(0xc0000010u): return 2;
        case static_cast<int>(0xc0000011u): return 1;
        case 0: return 1003;
        case 1: return 1004;
        case 2: return 1001;
        case 3: return 1002;
        case 4: return 1005;
        case 5: return 1006;
        case 6: return 1007;
        case 7: return 1008;
        case 8: return 1009;
        case 9: return 1010;
        case 10: return 1011;
        case 11: return 1012;
        case 12: return 1013;
        case 13: return 1014;
        case 14: return 1015;
        case 15: return 1016;
        case 16: return 1000;
        }
    }
    enumFail(enumLock, 8);
    return -1;
}
