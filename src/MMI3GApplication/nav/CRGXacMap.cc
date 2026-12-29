/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CRGXacMap;
class RoadPart;
class SGraIZLanes;
class SXacNameInfo;
class ScoutCrossing;

class CRGXacMap {
public:
    bool vf18(int value) __asm__("FUN_082c2910");
    bool vf30(const ScoutCrossing *scoutCrossing, int value, RoadPart *roadPart) __asm__("FUN_082c2a10");
    bool vf38(int value, SXacNameInfo *xacNameInfo) __asm__("FUN_082c2a58");
    bool vf3c(int value, int *value2) __asm__("FUN_082c2a78");
    bool vf40(int value, int *value2) __asm__("FUN_082c2a98");
    bool vf44(int value, int *value3, const char *value2) __asm__("FUN_082c2ab8");
    bool vf58(int value, SGraIZLanes *graIZLanes) __asm__("FUN_082c2b48");
    bool vf64(int value, unsigned *value2) __asm__("FUN_082c2d48");
};

int getScoutCrossingPart(const ScoutCrossing *, int, RoadPart *) __asm__("FUN_0827076c");
int setLayerFilter(int) __asm__("FUN_0827275c");
int readSegmentName(unsigned, const char *, int, int *) __asm__("FUN_08274c50");
int readSegmentName(unsigned, int *) __asm__("FUN_0827539c");
int xacGetNameInfo(unsigned, SXacNameInfo *) __asm__("FUN_082799ec");
int readNameLevel(unsigned, int *) __asm__("FUN_0827a0f0");
int readHigherArea(unsigned, unsigned *) __asm__("FUN_0827a864");
int readLanes(int, SGraIZLanes *) __asm__("FUN_08f490b4");

bool CRGXacMap::vf18(int value)
{
    return !setLayerFilter(value);
}

bool CRGXacMap::vf30(const ScoutCrossing *scoutCrossing, int value, RoadPart *roadPart)
{
    return !getScoutCrossingPart(scoutCrossing, value, roadPart);
}

bool CRGXacMap::vf38(int value, SXacNameInfo *xacNameInfo)
{
    return !xacGetNameInfo(value, xacNameInfo);
}

bool CRGXacMap::vf3c(int value, int *value2)
{
    return !readNameLevel(value, value2);
}

bool CRGXacMap::vf40(int value, int *value2)
{
    return !readSegmentName(value, value2);
}

bool CRGXacMap::vf44(int value, int *value3, const char *value2)
{
    return !readSegmentName(value, value2, 262143, value3);
}

bool CRGXacMap::vf58(int value, SGraIZLanes *graIZLanes)
{
    return !readLanes(value, graIZLanes);
}

bool CRGXacMap::vf64(int value, unsigned *value2)
{
    return !readHigherArea(value, value2);
}
