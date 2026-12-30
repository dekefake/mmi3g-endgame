/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");

enum Kind {
    KIND_NONE = -1,
    KIND_REQUEST = 1,
    KIND_ATTRIBUTE = 4
};

class CSPHPowerManagementIdKinds {
public:
    Kind kind(int id, bool attribute) __asm__("FUN_090ee134");
};

Kind CSPHPowerManagementIdKinds::kind(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return KIND_ATTRIBUTE;
        case 1000: return KIND_REQUEST;
        case 1001: return KIND_REQUEST;
        case 1002: return KIND_REQUEST;
        }
    } else {
        switch (id) {
        case static_cast<int>(0xc0000000u): return KIND_ATTRIBUTE;
        case 0: return KIND_REQUEST;
        case 1: return KIND_REQUEST;
        case 2: return KIND_REQUEST;
        }
    }
    enumFail(enumLock, 8);
    return KIND_NONE;
}
