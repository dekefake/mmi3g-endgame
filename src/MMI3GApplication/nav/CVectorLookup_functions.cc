/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

bool xacGetVectorInfo(int, int, int, int) __asm__("FUN_082730b8");
bool readWayEnds(int way, int isReverse, int ends) __asm__("FUN_082731a4");
bool readManeuverWay(int way, int isReverse, int position) __asm__("FUN_082731bc");
bool readLink(int vid, int isForward, int link) __asm__("FUN_082731d4");

bool readWayEnds(int way, int isReverse, int ends)
{
    return xacGetVectorInfo(way, isReverse, ends, 0);
}

bool readManeuverWay(int way, int isReverse, int position)
{
    return xacGetVectorInfo(way, isReverse, position, 24);
}

bool readLink(int vid, int isForward, int link)
{
    return xacGetVectorInfo(vid, isForward, link, 8);
}
