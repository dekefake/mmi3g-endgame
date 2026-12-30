/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SWayWalk;

int rewindReverseWalk(SWayWalk *walk) __asm__("FUN_08ecccdc");
bool seekReverseWalk(SWayWalk *walk, int pos) __asm__("FUN_08ecccc0");
int getReverseWayPosition(SWayWalk *walk) __asm__("FUN_08eccd7c");
int getReverseFirstWay(SWayWalk *walk) __asm__("FUN_08ecd0b8");
int getReverseCurrentWay(SWayWalk *walk) __asm__("FUN_08ecd1f8");
int getReverseNextWay(SWayWalk *walk) __asm__("FUN_08ecd28c");
int getReversePreviousWay(SWayWalk *walk) __asm__("FUN_08ecd320");
int getReverseLength(SWayWalk *walk) __asm__("FUN_08ecf8e8");
int getReverseTimeAt(SWayWalk *walk, int pos) __asm__("FUN_08ecf7c4");
int getReversePosition(SWayWalk *walk) __asm__("FUN_08ecd490");

bool updateForwardCache(SWayWalk *walk) __asm__("FUN_08ecf93c");
int rewindForwardWalk(SWayWalk *walk) __asm__("FUN_08eccd10");
bool seekForwardWalk(SWayWalk *walk, int pos) __asm__("FUN_08ecccf4");
int getForwardWayPosition(SWayWalk *walk) __asm__("FUN_08eccd98");
int getForwardFirstWay(SWayWalk *walk) __asm__("FUN_08ecd0d4");
int getForwardCurrentWay(SWayWalk *walk) __asm__("FUN_08ecd214");
int getForwardNextWay(SWayWalk *walk) __asm__("FUN_08ecd2a8");
int getForwardPreviousWay(SWayWalk *walk) __asm__("FUN_08ecd33c");
int getForwardDistance(SWayWalk *walk) __asm__("FUN_08ecf904");
int getForwardTravelTime(SWayWalk *walk, int pos) __asm__("FUN_08ecf7e0");
int getForwardLength(SWayWalk *walk) __asm__("FUN_08ecd468");

class CWayReverseWalker {
public:
    int rewind(SWayWalk *walk) __asm__("FUN_0822f6d8");
    int seek(SWayWalk *walk, int pos) __asm__("FUN_0822f6f0");
    int getWayPosition(SWayWalk *walk) __asm__("FUN_0822f70c");
    int getFirstWay(SWayWalk *walk) __asm__("FUN_0822f724");
    int getCurrentWay(SWayWalk *walk) __asm__("FUN_0822f73c");
    int getNextWay(SWayWalk *walk) __asm__("FUN_0822f754");
    int getPreviousWay(SWayWalk *walk) __asm__("FUN_0822f76c");
    int getLength(SWayWalk *walk) __asm__("FUN_0822f784");
    int getTimeAt(SWayWalk *walk, int pos) __asm__("FUN_0822f79c");
    int getPosition(SWayWalk *walk) __asm__("FUN_0822f7b4");
};

class CWayForwardWalker {
public:
    int updateCache(SWayWalk *walk) __asm__("FUN_0822f7cc");
    int rewind(SWayWalk *walk) __asm__("FUN_0822f800");
    int seek(SWayWalk *walk, int pos) __asm__("FUN_0822f818");
    int getWayPosition(SWayWalk *walk) __asm__("FUN_0822f834");
    int getFirstWay(SWayWalk *walk) __asm__("FUN_0822f84c");
    int getCurrentWay(SWayWalk *walk) __asm__("FUN_0822f864");
    int getNextWay(SWayWalk *walk) __asm__("FUN_0822f87c");
    int getPreviousWay(SWayWalk *walk) __asm__("FUN_0822f894");
    int getDistance(SWayWalk *walk) __asm__("FUN_0822f8ac");
    int getTravelTime(SWayWalk *walk, int pos) __asm__("FUN_0822f8c4");
    int getLength(SWayWalk *walk) __asm__("FUN_0822f8dc");
};

int CWayReverseWalker::rewind(SWayWalk *walk)
{
    return rewindReverseWalk(walk);
}

int CWayReverseWalker::seek(SWayWalk *walk, int pos)
{
    return seekReverseWalk(walk, pos);
}

int CWayReverseWalker::getWayPosition(SWayWalk *walk)
{
    return getReverseWayPosition(walk);
}

int CWayReverseWalker::getFirstWay(SWayWalk *walk)
{
    return getReverseFirstWay(walk);
}

int CWayReverseWalker::getCurrentWay(SWayWalk *walk)
{
    return getReverseCurrentWay(walk);
}

int CWayReverseWalker::getNextWay(SWayWalk *walk)
{
    return getReverseNextWay(walk);
}

int CWayReverseWalker::getPreviousWay(SWayWalk *walk)
{
    return getReversePreviousWay(walk);
}

int CWayReverseWalker::getLength(SWayWalk *walk)
{
    return getReverseLength(walk);
}

int CWayReverseWalker::getTimeAt(SWayWalk *walk, int pos)
{
    return getReverseTimeAt(walk, pos);
}

int CWayReverseWalker::getPosition(SWayWalk *walk)
{
    return getReversePosition(walk);
}

int CWayForwardWalker::updateCache(SWayWalk *walk)
{
    return updateForwardCache(walk);
}

int CWayForwardWalker::rewind(SWayWalk *walk)
{
    return rewindForwardWalk(walk);
}

int CWayForwardWalker::seek(SWayWalk *walk, int pos)
{
    return seekForwardWalk(walk, pos);
}

int CWayForwardWalker::getWayPosition(SWayWalk *walk)
{
    return getForwardWayPosition(walk);
}

int CWayForwardWalker::getFirstWay(SWayWalk *walk)
{
    return getForwardFirstWay(walk);
}

int CWayForwardWalker::getCurrentWay(SWayWalk *walk)
{
    return getForwardCurrentWay(walk);
}

int CWayForwardWalker::getNextWay(SWayWalk *walk)
{
    return getForwardNextWay(walk);
}

int CWayForwardWalker::getPreviousWay(SWayWalk *walk)
{
    return getForwardPreviousWay(walk);
}

int CWayForwardWalker::getDistance(SWayWalk *walk)
{
    return getForwardDistance(walk);
}

int CWayForwardWalker::getTravelTime(SWayWalk *walk, int pos)
{
    return getForwardTravelTime(walk, pos);
}

int CWayForwardWalker::getLength(SWayWalk *walk)
{
    return getForwardLength(walk);
}

