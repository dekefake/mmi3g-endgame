/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");

enum Kind {
    KIND_NONE = -1,
    KIND_REQUEST = 1,
    KIND_REPLY = 2,
    KIND_ATTRIBUTE = 4
};

class CSPHPersistenceIdKinds {
public:
    Kind kind(int id, bool attribute) __asm__("FUN_090eaddc");
};

Kind CSPHPersistenceIdKinds::kind(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return KIND_ATTRIBUTE;
        case 1000: return KIND_REQUEST;
        case 1001: return KIND_REQUEST;
        case 1002: return KIND_REQUEST;
        case 1003: return KIND_REQUEST;
        case 1004: return KIND_REQUEST;
        case 1005: return KIND_REQUEST;
        case 1006: return KIND_REQUEST;
        case 1007: return KIND_REQUEST;
        case 1008: return KIND_REQUEST;
        case 1009: return KIND_REQUEST;
        case 1010: return KIND_REQUEST;
        case 1011: return KIND_REQUEST;
        case 1012: return KIND_REQUEST;
        case 1013: return KIND_REQUEST;
        case 1014: return KIND_REQUEST;
        case 1015: return KIND_REQUEST;
        case 1016: return KIND_REQUEST;
        case 2000: return KIND_REPLY;
        case 2001: return KIND_REPLY;
        case 2002: return KIND_REPLY;
        case 2003: return KIND_REPLY;
        case 2004: return KIND_REPLY;
        case 2005: return KIND_REPLY;
        case 2006: return KIND_REPLY;
        case 2007: return KIND_REPLY;
        case 2008: return KIND_REPLY;
        case 2009: return KIND_REPLY;
        case 2010: return KIND_REPLY;
        case 2011: return KIND_REPLY;
        case 2012: return KIND_REPLY;
        case 2013: return KIND_REPLY;
        }
    } else {
        switch (id) {
        case static_cast<int>(0xc0000000u): return KIND_ATTRIBUTE;
        case 0: return KIND_REQUEST;
        case 1: return KIND_REQUEST;
        case 2: return KIND_REQUEST;
        case 3: return KIND_REQUEST;
        case 4: return KIND_REQUEST;
        case 5: return KIND_REQUEST;
        case 6: return KIND_REQUEST;
        case 7: return KIND_REQUEST;
        case 8: return KIND_REQUEST;
        case 9: return KIND_REQUEST;
        case 10: return KIND_REQUEST;
        case 11: return KIND_REQUEST;
        case 12: return KIND_REQUEST;
        case 13: return KIND_REQUEST;
        case 14: return KIND_REQUEST;
        case 15: return KIND_REQUEST;
        case 16: return KIND_REQUEST;
        case static_cast<int>(0x80000000u): return KIND_REPLY;
        case static_cast<int>(0x80000001u): return KIND_REPLY;
        case static_cast<int>(0x80000002u): return KIND_REPLY;
        case static_cast<int>(0x80000003u): return KIND_REPLY;
        case static_cast<int>(0x80000004u): return KIND_REPLY;
        case static_cast<int>(0x80000005u): return KIND_REPLY;
        case static_cast<int>(0x80000006u): return KIND_REPLY;
        case static_cast<int>(0x80000007u): return KIND_REPLY;
        case static_cast<int>(0x80000008u): return KIND_REPLY;
        case static_cast<int>(0x80000009u): return KIND_REPLY;
        case static_cast<int>(0x8000000au): return KIND_REPLY;
        case static_cast<int>(0x8000000bu): return KIND_REPLY;
        case static_cast<int>(0x8000000cu): return KIND_REPLY;
        case static_cast<int>(0x8000000du): return KIND_REPLY;
        }
    }
    enumFail(enumLock, 8);
    return KIND_NONE;
}
