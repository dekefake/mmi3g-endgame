/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15SRequestMapBaseD2Ev=0x08484a8c _ZN11SRequestMapD1Ev=0x084859b4 */

struct SRequestMapBase {
    ~SRequestMapBase();
};

struct SRequestMap : SRequestMapBase {
    ~SRequestMap();
};

SRequestMap::~SRequestMap()
{
}
