/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CHBApplicationMember20Base {
public:
    int forward(int b, int c, int d) __asm__("FUN_0804d890");
};

class CHBApplicationMember20 : public CHBApplicationMember20Base {
public:
    int forward(int b, int c, int d) __asm__("FUN_080529cc");
};

int CHBApplicationMember20::forward(int b, int c, int d)
{
    return CHBApplicationMember20Base::forward(b, c, d);
}
