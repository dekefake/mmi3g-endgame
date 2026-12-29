/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CDiagClientMapMember36Base {
public:
    int forward(int b, int c, int d) __asm__("FUN_08fd78e0");
};

class CDiagClientMapMember36 : public CDiagClientMapMember36Base {
public:
    int forward(int b, int c, int d) __asm__("FUN_08fd7920");
};

int CDiagClientMapMember36::forward(int b, int c, int d)
{
    return CDiagClientMapMember36Base::forward(b, c, d);
}
