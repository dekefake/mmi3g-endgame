/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapNameContext;
class SGMapSignLimits;

class CGMapNameStreetSign {
public:
    void placeImages(CGMapNameContext *view, const SGMapSignLimits &limits) __asm__("FUN_09292b18");
    void updateBounds() __asm__("FUN_09292d3c");
    void placeFirst(CGMapNameContext *view, const SGMapSignLimits &limits) __asm__("FUN_09292ee0");
    void placeSigns(CGMapNameContext *view, const SGMapSignLimits &limits) __asm__("FUN_09293878");
};

void CGMapNameStreetSign::placeSigns(CGMapNameContext *view, const SGMapSignLimits &limits)
{
    placeFirst(view, limits);
    placeImages(view, limits);
    updateBounds();
}
