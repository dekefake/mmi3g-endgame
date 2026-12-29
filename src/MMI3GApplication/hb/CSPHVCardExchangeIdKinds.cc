/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");

enum Kind {
    KIND_NONE = -1,
    KIND_CALL = 0,
    KIND_REQUEST = 1,
    KIND_REPLY = 2,
    KIND_RESULT = 3,
    KIND_ATTRIBUTE = 4
};

class CSPHVCardExchangeIdKinds {
public:
    Kind kind(int id, bool attribute) __asm__("FUN_0911dbb4");
};

Kind CSPHVCardExchangeIdKinds::kind(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return KIND_ATTRIBUTE;
        case 2: return KIND_ATTRIBUTE;
        case 3: return KIND_ATTRIBUTE;
        case 4: return KIND_ATTRIBUTE;
        case 5: return KIND_ATTRIBUTE;
        case 6: return KIND_ATTRIBUTE;
        case 7: return KIND_ATTRIBUTE;
        case 8: return KIND_ATTRIBUTE;
        case 1000: return KIND_CALL;
        case 1001: return KIND_CALL;
        case 1002: return KIND_CALL;
        case 1003: return KIND_CALL;
        case 1004: return KIND_CALL;
        case 1005: return KIND_CALL;
        case 1006: return KIND_REQUEST;
        case 1007: return KIND_CALL;
        case 1008: return KIND_REQUEST;
        case 1009: return KIND_CALL;
        case 2000: return KIND_RESULT;
        case 2001: return KIND_REPLY;
        case 2002: return KIND_RESULT;
        case 2003: return KIND_RESULT;
        case 2004: return KIND_RESULT;
        case 2005: return KIND_RESULT;
        }
    } else {
        switch (id) {
        case static_cast<int>(0x80000000u): return KIND_RESULT;
        case static_cast<int>(0x80000001u): return KIND_RESULT;
        case static_cast<int>(0x80000002u): return KIND_REPLY;
        case static_cast<int>(0x80000003u): return KIND_RESULT;
        case static_cast<int>(0x80000004u): return KIND_RESULT;
        case static_cast<int>(0x80000005u): return KIND_RESULT;
        case static_cast<int>(0xc0000000u): return KIND_ATTRIBUTE;
        case static_cast<int>(0xc0000001u): return KIND_ATTRIBUTE;
        case static_cast<int>(0xc0000002u): return KIND_ATTRIBUTE;
        case static_cast<int>(0xc0000003u): return KIND_ATTRIBUTE;
        case static_cast<int>(0xc0000004u): return KIND_ATTRIBUTE;
        case static_cast<int>(0xc0000005u): return KIND_ATTRIBUTE;
        case static_cast<int>(0xc0000006u): return KIND_ATTRIBUTE;
        case static_cast<int>(0xc0000007u): return KIND_ATTRIBUTE;
        case 0: return KIND_CALL;
        case 1: return KIND_CALL;
        case 2: return KIND_CALL;
        case 3: return KIND_CALL;
        case 4: return KIND_CALL;
        case 5: return KIND_CALL;
        case 6: return KIND_REQUEST;
        case 7: return KIND_CALL;
        case 8: return KIND_REQUEST;
        case 9: return KIND_CALL;
        }
    }
    enumFail(enumLock, 8);
    return KIND_NONE;
}
