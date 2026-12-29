/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavPoint {
public:
    void move(int distance, short heading) __asm__("FUN_082c3218");
};

void movePoint(CNavPoint *point, int distance, short heading) __asm__("FUN_0827c5d4");

void CNavPoint::move(int distance, short heading)
{
    movePoint(this, distance, heading);
}
