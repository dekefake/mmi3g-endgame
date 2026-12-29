/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class SCallForwardList {
public:
    int construct(int b, int c, int d) __asm__("FUN_08735a4c");
};

class CSPHTelephonySARequestMember92 : public SCallForwardList {
public:
    int construct(int b, int c, int d) __asm__("FUN_0910fc90");
};

int CSPHTelephonySARequestMember92::construct(int b, int c, int d)
{
    return SCallForwardList::construct(b, c, d);
}
