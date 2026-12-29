/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");

enum Kind {
    KIND_NONE = -1,
    KIND_REQUEST = 1,
    KIND_REPLY = 2
};

class CSPHObexAuthenticationIdKinds {
public:
    Kind kind(int id, bool attribute) __asm__("FUN_090e8024");
};

Kind CSPHObexAuthenticationIdKinds::kind(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1000: return KIND_REQUEST;
        case 2000: return KIND_REPLY;
        case 2001: return KIND_REPLY;
        }
    } else {
        switch (id) {
        case static_cast<int>(0x80000000u): return KIND_REPLY;
        case static_cast<int>(0x80000001u): return KIND_REPLY;
        case 0: return KIND_REQUEST;
        }
    }
    enumFail(enumLock, 8);
    return KIND_NONE;
}
