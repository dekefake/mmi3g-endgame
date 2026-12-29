/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CTmcRoadExpansionMember20Base {
public:
    int forward(int b, int c, int d) __asm__("FUN_082744b4");
};

class CTmcRoadExpansionMember20 : public CTmcRoadExpansionMember20Base {
public:
    int forward(int b, int c, int d) __asm__("FUN_08277a30");
};

int CTmcRoadExpansionMember20::forward(int b, int c, int d)
{
    return CTmcRoadExpansionMember20Base::forward(b, c, d);
}
