/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

typedef void (*Callback)();

void updateWay() __asm__("FUN_08eccdb4");
void updateWayPos() __asm__("FUN_08eccf58");
bool moveWayPos(int, int, Callback) __asm__("FUN_08eccc60");
bool seekReverseWalk(int walk, int pos) __asm__("FUN_08ecccc0");
bool seekWay(int way, int position) __asm__("FUN_08ecccf4");
bool remainingFlags(int, Callback) __asm__("FUN_08ecf3e4");
bool routeOptions(int route) __asm__("FUN_08ecf5c8");
bool updateWayCache(int, Callback) __asm__("FUN_08ecf388");
bool updateWayCache2(int value) __asm__("FUN_08ecf920");
bool updateForwardCache(int walk) __asm__("FUN_08ecf93c");
bool moveFromEnd(int, int, Callback) __asm__("FUN_08ecfc0c");
bool moveBy(int pos, int distance) __asm__("FUN_08ecfcac");

bool seekReverseWalk(int walk, int pos)
{
    return moveWayPos(walk, pos, updateWay);
}

bool seekWay(int way, int position)
{
    return moveWayPos(way, position, updateWayPos);
}

bool routeOptions(int route)
{
    return remainingFlags(route, updateWay);
}

bool updateWayCache2(int value)
{
    return updateWayCache(value, updateWay);
}

bool updateForwardCache(int walk)
{
    return updateWayCache(walk, updateWayPos);
}

bool moveBy(int pos, int distance)
{
    return moveFromEnd(pos, distance, updateWay);
}
