/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class SCallBarringList {
public:
    int construct(int b, int c, int d) __asm__("FUN_08735b30");
};

class CSPHTelephonySARequestMember120 : public SCallBarringList {
public:
    int construct(int b, int c, int d) __asm__("FUN_0910fca4");
};

int CSPHTelephonySARequestMember120::construct(int b, int c, int d)
{
    return SCallBarringList::construct(b, c, d);
}
