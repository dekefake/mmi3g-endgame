/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CCKEMapMember28Base {
public:
    int forward(int b, int c, int d) __asm__("FUN_08439662");
};

class CCKEMapMember28 : public CCKEMapMember28Base {
public:
    int forward(int b, int c, int d) __asm__("FUN_084396a0");
};

int CCKEMapMember28::forward(int b, int c, int d)
{
    return CCKEMapMember28Base::forward(b, c, d);
}
