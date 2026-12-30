/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");

class CSPHSwdlLoggingIdConversion {
public:
    int convert(int id, bool attribute) __asm__("FUN_09104278");
};

int CSPHSwdlLoggingIdConversion::convert(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1000: return 1;
        case 1001: return 0;
        case 1002: return 2;
        case 1003: return 3;
        case 1004: return 4;
        case 1005: return 5;
        case 2000: return static_cast<int>(0x80000000u);
        case 2001: return static_cast<int>(0x80000001u);
        case 2002: return static_cast<int>(0x80000002u);
        case 2003: return static_cast<int>(0x80000003u);
        case 2004: return static_cast<int>(0x80000004u);
        }
    } else {
        switch (id) {
        case static_cast<int>(0x80000000u): return 2000;
        case static_cast<int>(0x80000001u): return 2001;
        case static_cast<int>(0x80000002u): return 2002;
        case static_cast<int>(0x80000003u): return 2003;
        case static_cast<int>(0x80000004u): return 2004;
        case 0: return 1001;
        case 1: return 1000;
        case 2: return 1002;
        case 3: return 1003;
        case 4: return 1004;
        case 5: return 1005;
        }
    }
    enumFail(enumLock, 8);
    return -1;
}
