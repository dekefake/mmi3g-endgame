/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");

enum Kind {
    KIND_NONE = -1,
    KIND_REQUEST = 1,
    KIND_REPLY = 2,
    KIND_ATTRIBUTE = 4
};

class CSPHStartupIdKinds {
public:
    Kind kind(int id, bool attribute) __asm__("FUN_090ffa98");
};

Kind CSPHStartupIdKinds::kind(int id, bool attribute)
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
        case 9: return KIND_ATTRIBUTE;
        case 10: return KIND_ATTRIBUTE;
        case 11: return KIND_ATTRIBUTE;
        case 12: return KIND_ATTRIBUTE;
        case 13: return KIND_ATTRIBUTE;
        case 1000: return KIND_REQUEST;
        case 2000: return KIND_REPLY;
        }
    } else {
        switch (id) {
        case static_cast<int>(0x80000000u): return KIND_REPLY;
        case static_cast<int>(0xc0000000u): return KIND_ATTRIBUTE;
        case static_cast<int>(0xc0000001u): return KIND_ATTRIBUTE;
        case static_cast<int>(0xc0000002u): return KIND_ATTRIBUTE;
        case static_cast<int>(0xc0000003u): return KIND_ATTRIBUTE;
        case static_cast<int>(0xc0000004u): return KIND_ATTRIBUTE;
        case static_cast<int>(0xc0000005u): return KIND_ATTRIBUTE;
        case static_cast<int>(0xc0000006u): return KIND_ATTRIBUTE;
        case static_cast<int>(0xc0000007u): return KIND_ATTRIBUTE;
        case static_cast<int>(0xc0000008u): return KIND_ATTRIBUTE;
        case static_cast<int>(0xc0000009u): return KIND_ATTRIBUTE;
        case static_cast<int>(0xc000000au): return KIND_ATTRIBUTE;
        case static_cast<int>(0xc000000bu): return KIND_ATTRIBUTE;
        case static_cast<int>(0xc000000cu): return KIND_ATTRIBUTE;
        case 0: return KIND_REQUEST;
        }
    }
    enumFail(enumLock, 8);
    return KIND_NONE;
}
