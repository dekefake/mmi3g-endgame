/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

void enumFail(void *obj, int line) __asm__("FUN_086fb7b4");
extern char enumLock[] __asm__("d_09cf5e04");
extern const char p099a41a4[] __asm__("s_099a41a4");
extern const char p099a41c8[] __asm__("s_099a41c8");
extern const char p099a418c[] __asm__("s_099a418c");
extern const char p099a41f0[] __asm__("s_099a41f0");
extern const char p099a4214[] __asm__("s_099a4214");
extern const char p099a4168[] __asm__("s_099a4168");
extern const char p099a4258[] __asm__("s_099a4258");
extern const char p099a4278[] __asm__("s_099a4278");
extern const char p099a4238[] __asm__("s_099a4238");
extern const char p099a4500[] __asm__("s_099a4500");
extern const char p099a4298[] __asm__("s_099a4298");
extern const char p099a42b8[] __asm__("s_099a42b8");
extern const char p099a4138[] __asm__("s_099a4138");
extern const char p099a4324[] __asm__("s_099a4324");
extern const char p099a434c[] __asm__("s_099a434c");
extern const char p099a42fc[] __asm__("s_099a42fc");
extern const char p099a4528[] __asm__("s_099a4528");
extern const char p099a4378[] __asm__("s_099a4378");
extern const char p099a43a0[] __asm__("s_099a43a0");
extern const char p099a42d8[] __asm__("s_099a42d8");
extern const char p099a440c[] __asm__("s_099a440c");
extern const char p099a4438[] __asm__("s_099a4438");
extern const char p099a43d0[] __asm__("s_099a43d0");
extern const char p099a44a0[] __asm__("s_099a44a0");
extern const char p099a4470[] __asm__("s_099a4470");
extern const char p099a44d8[] __asm__("s_099a44d8");
extern const char p099a4594[] __asm__("s_099a4594");
extern const char p099a45ac[] __asm__("s_099a45ac");
extern const char p099a457c[] __asm__("s_099a457c");
extern const char p099a45b8[] __asm__("s_099a45b8");
extern const char p099a45cc[] __asm__("s_099a45cc");
extern const char p099a4568[] __asm__("s_099a4568");
extern const char p099a45fc[] __asm__("s_099a45fc");
extern const char p099a4618[] __asm__("s_099a4618");
extern const char p099a45e0[] __asm__("s_099a45e0");
extern const char p099a47f0[] __asm__("s_099a47f0");
extern const char p099a4638[] __asm__("s_099a4638");
extern const char p099a4650[] __asm__("s_099a4650");
extern const char p099a4554[] __asm__("s_099a4554");
extern const char p099a4694[] __asm__("s_099a4694");
extern const char p099a46b0[] __asm__("s_099a46b0");
extern const char p099a4678[] __asm__("s_099a4678");
extern const char p099a4808[] __asm__("s_099a4808");
extern const char p099a46d0[] __asm__("s_099a46d0");
extern const char p099a46ec[] __asm__("s_099a46ec");
extern const char p099a4660[] __asm__("s_099a4660");
extern const char p099a4738[] __asm__("s_099a4738");
extern const char p099a4754[] __asm__("s_099a4754");
extern const char p099a470c[] __asm__("s_099a470c");
extern const char p099a47a4[] __asm__("s_099a47a4");
extern const char p099a4780[] __asm__("s_099a4780");
extern const char p099a47d0[] __asm__("s_099a47d0");
extern const char p099a4824[] __asm__("d_099a4824");

class CSPHCarServiceNames {
public:
    const char *name(int id, bool attribute) __asm__("FUN_090b7a9c");
};

const char *CSPHCarServiceNames::name(int id, bool attribute)
{
    if (attribute) {
        switch (id) {
        case 1: return p099a41a4;
        case 2: return p099a41c8;
        case 3: return p099a418c;
        case 4: return p099a41f0;
        case 5: return p099a4214;
        case 6: return p099a4168;
        case 7: return p099a4258;
        case 8: return p099a4278;
        case 9: return p099a4238;
        case 10: return p099a4500;
        case 11: return p099a4298;
        case 12: return p099a42b8;
        case 13: return p099a4138;
        case 14: return p099a4324;
        case 15: return p099a434c;
        case 16: return p099a42fc;
        case 17: return p099a4528;
        case 18: return p099a4378;
        case 19: return p099a43a0;
        case 20: return p099a42d8;
        case 21: return p099a440c;
        case 22: return p099a4438;
        case 23: return p099a43d0;
        case 24: return p099a44a0;
        case 25: return p099a4470;
        case 1000: return p099a44d8;
        }
    } else {
        switch (id) {
        case static_cast<int>(0xc0000000u): return p099a4594;
        case static_cast<int>(0xc0000001u): return p099a45ac;
        case static_cast<int>(0xc0000002u): return p099a457c;
        case static_cast<int>(0xc0000003u): return p099a45b8;
        case static_cast<int>(0xc0000004u): return p099a45cc;
        case static_cast<int>(0xc0000005u): return p099a4568;
        case static_cast<int>(0xc0000006u): return p099a45fc;
        case static_cast<int>(0xc0000007u): return p099a4618;
        case static_cast<int>(0xc0000008u): return p099a45e0;
        case static_cast<int>(0xc0000009u): return p099a47f0;
        case static_cast<int>(0xc000000au): return p099a4638;
        case static_cast<int>(0xc000000bu): return p099a4650;
        case static_cast<int>(0xc000000cu): return p099a4554;
        case static_cast<int>(0xc000000du): return p099a4694;
        case static_cast<int>(0xc000000eu): return p099a46b0;
        case static_cast<int>(0xc000000fu): return p099a4678;
        case static_cast<int>(0xc0000010u): return p099a4808;
        case static_cast<int>(0xc0000011u): return p099a46d0;
        case static_cast<int>(0xc0000012u): return p099a46ec;
        case static_cast<int>(0xc0000013u): return p099a4660;
        case static_cast<int>(0xc0000014u): return p099a4738;
        case static_cast<int>(0xc0000015u): return p099a4754;
        case static_cast<int>(0xc0000016u): return p099a470c;
        case static_cast<int>(0xc0000017u): return p099a47a4;
        case static_cast<int>(0xc0000018u): return p099a4780;
        case 0: return p099a47d0;
        }
    }
    enumFail(enumLock, 8);
    return p099a4824;
}
