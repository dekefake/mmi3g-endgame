/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");

enum Kind {
    KIND_NONE = -1,
    KIND_CALL = 0,
    KIND_REQUEST = 1,
    KIND_RESULT = 3
};

class CSPHSwdlLoggingIdKinds {
public:
    Kind kind(int id, bool attribute) __asm__("FUN_09104150");
};

Kind CSPHSwdlLoggingIdKinds::kind(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1000: return KIND_CALL;
        case 1001: return KIND_CALL;
        case 1002: return KIND_REQUEST;
        case 1003: return KIND_CALL;
        case 1004: return KIND_CALL;
        case 1005: return KIND_CALL;
        case 2000: return KIND_RESULT;
        case 2001: return KIND_RESULT;
        case 2002: return KIND_RESULT;
        case 2003: return KIND_RESULT;
        case 2004: return KIND_RESULT;
        }
    } else {
        switch (id) {
        case static_cast<int>(0x80000000u): return KIND_RESULT;
        case static_cast<int>(0x80000001u): return KIND_RESULT;
        case static_cast<int>(0x80000002u): return KIND_RESULT;
        case static_cast<int>(0x80000003u): return KIND_RESULT;
        case static_cast<int>(0x80000004u): return KIND_RESULT;
        case 0: return KIND_CALL;
        case 1: return KIND_CALL;
        case 2: return KIND_REQUEST;
        case 3: return KIND_CALL;
        case 4: return KIND_CALL;
        case 5: return KIND_CALL;
        }
    }
    enumFail(enumLock, 8);
    return KIND_NONE;
}
