/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");

class CSPHCallListsIdConversion {
public:
    int convert(int id, bool attribute) __asm__("FUN_0909c400");
};

int CSPHCallListsIdConversion::convert(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return static_cast<int>(0xc0000000u);
        case 2: return static_cast<int>(0xc0000001u);
        case 3: return static_cast<int>(0xc0000002u);
        case 4: return static_cast<int>(0xc0000003u);
        case 5: return static_cast<int>(0xc0000004u);
        case 6: return static_cast<int>(0xc0000006u);
        case 7: return static_cast<int>(0xc0000005u);
        case 8: return static_cast<int>(0xc0000007u);
        case 9: return static_cast<int>(0xc0000008u);
        case 1000: return 0;
        case 1001: return 1;
        case 1002: return 2;
        case 1003: return 3;
        }
    } else {
        switch (id) {
        case static_cast<int>(0xc0000000u): return 1;
        case static_cast<int>(0xc0000001u): return 2;
        case static_cast<int>(0xc0000002u): return 3;
        case static_cast<int>(0xc0000003u): return 4;
        case static_cast<int>(0xc0000004u): return 5;
        case static_cast<int>(0xc0000005u): return 7;
        case static_cast<int>(0xc0000006u): return 6;
        case static_cast<int>(0xc0000007u): return 8;
        case static_cast<int>(0xc0000008u): return 9;
        case 0: return 1000;
        case 1: return 1001;
        case 2: return 1002;
        case 3: return 1003;
        }
    }
    enumFail(enumLock, 8);
    return -1;
}
