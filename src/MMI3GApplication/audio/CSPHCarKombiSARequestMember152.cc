/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class Attribute244 {
public:
    int construct(int b, int c, int d) __asm__("FUN_09154dfe");
};

class CSPHCarKombiSARequestMember152 : public Attribute244 {
public:
    int construct(int b, int c, int d) __asm__("FUN_090ad640");
};

int CSPHCarKombiSARequestMember152::construct(int b, int c, int d)
{
    return Attribute244::construct(b, c, d);
}
