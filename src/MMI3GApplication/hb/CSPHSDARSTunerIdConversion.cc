/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");

class CSPHSDARSTunerIdConversion {
public:
    int convert(int id, bool attribute) __asm__("FUN_090f2ba8");
};

int CSPHSDARSTunerIdConversion::convert(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return static_cast<int>(0xc0000000u);
        case 2: return static_cast<int>(0xc0000001u);
        case 3: return static_cast<int>(0xc000000bu);
        case 4: return static_cast<int>(0xc0000002u);
        case 5: return static_cast<int>(0xc0000009u);
        case 6: return static_cast<int>(0xc000000au);
        case 7: return static_cast<int>(0xc0000008u);
        case 8: return static_cast<int>(0xc0000003u);
        case 9: return static_cast<int>(0xc0000004u);
        case 10: return static_cast<int>(0xc0000005u);
        case 11: return static_cast<int>(0xc0000006u);
        case 12: return static_cast<int>(0xc0000007u);
        case 1000: return 0;
        case 1001: return 1;
        case 2000: return static_cast<int>(0x80000000u);
        }
    } else {
        switch (id) {
        case static_cast<int>(0x80000000u): return 2000;
        case static_cast<int>(0xc0000000u): return 1;
        case static_cast<int>(0xc0000001u): return 2;
        case static_cast<int>(0xc0000002u): return 4;
        case static_cast<int>(0xc0000003u): return 8;
        case static_cast<int>(0xc0000004u): return 9;
        case static_cast<int>(0xc0000005u): return 10;
        case static_cast<int>(0xc0000006u): return 11;
        case static_cast<int>(0xc0000007u): return 12;
        case static_cast<int>(0xc0000008u): return 7;
        case static_cast<int>(0xc0000009u): return 5;
        case static_cast<int>(0xc000000au): return 6;
        case static_cast<int>(0xc000000bu): return 3;
        case 0: return 1000;
        case 1: return 1001;
        }
    }
    enumFail(enumLock, 8);
    return -1;
}
