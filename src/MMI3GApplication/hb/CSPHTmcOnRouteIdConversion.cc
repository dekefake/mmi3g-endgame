/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");

class CSPHTmcOnRouteIdConversion {
public:
    int convert(int id, bool attribute) __asm__("FUN_0905d000");
};

int CSPHTmcOnRouteIdConversion::convert(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return static_cast<int>(0xc0000000u);
        case 2: return static_cast<int>(0xc0000001u);
        case 1000: return 0;
        case 2000: return static_cast<int>(0x80000000u);
        }
    } else {
        switch (id) {
        case static_cast<int>(0x80000000u): return 2000;
        case static_cast<int>(0xc0000000u): return 1;
        case static_cast<int>(0xc0000001u): return 2;
        case 0: return 1000;
        }
    }
    enumFail(enumLock, 8);
    return -1;
}
