/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGrammarMember40Base {
public:
    int call(int b, int c, int d) __asm__("FUN_08e62f08");
};

class CGrammarMember40 : public CGrammarMember40Base {
public:
    int CGrammarMember40_2(int b, int c, int d) __asm__("FUN_08e630f4");
};

int CGrammarMember40::CGrammarMember40_2(int b, int c, int d)
{
    return CGrammarMember40Base::call(b, c, d);
}
