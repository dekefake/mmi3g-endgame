/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");

class CSPHPowerManagementIdConversion {
public:
    int convert(int id, bool attribute) __asm__("FUN_090ee1b0");
};

int CSPHPowerManagementIdConversion::convert(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return static_cast<int>(0xc0000000u);
        case 1000: return 0;
        case 1001: return 1;
        case 1002: return 2;
        }
    } else {
        switch (id) {
        case static_cast<int>(0xc0000000u): return 1;
        case 0: return 1000;
        case 1: return 1001;
        case 2: return 1002;
        }
    }
    enumFail(enumLock, 8);
    return -1;
}
