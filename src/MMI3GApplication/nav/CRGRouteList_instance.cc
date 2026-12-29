/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z9routeListv=0x0829908c _ZGVZ9routeListvE4list=0x09c9b864 _ZZ9routeListvE4list=0x09c9b86c _ZN12CRGRouteListC1EP9SRouteWayP14STargetVectorsPFbS3_iaE=0x08298fcc _ZN12CRGRouteListD1Ev=0x0821f5d0 __tcf_0=0x082972c0 atexit=0x0804bfac */

struct SRouteWay;
struct STargetVectors;

typedef bool (*RouteTwidPredicate)(STargetVectors *, int, signed char);

class CRGRouteList {
public:
    CRGRouteList(SRouteWay *way, STargetVectors *vectors, RouteTwidPredicate isTwid);
    ~CRGRouteList();
};

extern SRouteWay g_routeWay __asm__("d_09cb00ac");
extern STargetVectors g_targetVectors __asm__("d_09cb88c0");

bool isRouteTwid(STargetVectors *vectors, int twid, signed char direction) __asm__("FUN_0829e664");

CRGRouteList *routeList()
{
    static CRGRouteList list(&g_routeWay, &g_targetVectors, isRouteTwid);
    return &list;
}
