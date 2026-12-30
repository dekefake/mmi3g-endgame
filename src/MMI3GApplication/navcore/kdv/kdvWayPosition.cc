/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CKdvMetaArrayPosC1EP16CKdvSubArrayPoolP14SKdvPartLengthPi=0x08ed69a6 _ZN16CKdvMetaArrayPosD1Ev=0x08ed6994 */
class CKdvSubArrayPool;

struct SKdvPartLength {
    int m_length;
};

struct SKdvWayPart {
    int m_twid;
    int m_length;
};

class CKdvMetaArrayPos {
public:
    CKdvMetaArrayPos(CKdvSubArrayPool *pool, SKdvPartLength *lengths, int *place);
    ~CKdvMetaArrayPos();
    unsigned twid() __asm__("FUN_08ecbffc");

    int m_0[2];
    const SKdvWayPart *m_part;
    int m_12[2];
};

struct SKdvWay {
    int m_0[36];
    unsigned short m_startPart;
    char m_146[78];
    SKdvPartLength m_lengths[1];
};

struct SKdvWayPos {
    SKdvWay *m_way;
    int m_4[2];
    int m_place[1];
};

typedef int (*WayCheck)(SKdvWayPos *pos);

CKdvSubArrayPool *subArrayPool() __asm__("FUN_08ed6758");
void setPosition(CKdvMetaArrayPos *position, SKdvWayPos *pos, int index) __asm__("FUN_08ecc148");
int lengthBefore(CKdvMetaArrayPos *position, SKdvWayPos *pos) __asm__("FUN_08ecc190");
int lengthAfter(CKdvMetaArrayPos *position, SKdvWayPos *pos) __asm__("FUN_08ecc1b8");

int moveWayPos(SKdvWayPos *pos, int index, WayCheck check) __asm__("FUN_08eccc60");
int currentPartLength(SKdvWayPos *pos, WayCheck check) __asm__("FUN_08eccd28");
int lengthToEnd(SKdvWayPos *pos, WayCheck check) __asm__("FUN_08ecd04c");
int lengthFromStart(SKdvWayPos *pos, WayCheck check) __asm__("FUN_08ecd0f0");
unsigned currentTwid(SKdvWayPos *pos, WayCheck check) __asm__("FUN_08ecd19c");
int currentLengthBefore(SKdvWayPos *pos, WayCheck check) __asm__("FUN_08ecd230");
int currentLengthAfter(SKdvWayPos *pos, WayCheck check) __asm__("FUN_08ecd2c4");

int moveWayPos(SKdvWayPos *pos, int index, WayCheck check)
{
    int error = check(pos);
    if (error)
        return error;
    CKdvMetaArrayPos position(subArrayPool(), pos->m_way->m_lengths, pos->m_place);
    setPosition(&position, pos, index);
    return 0;
}

int currentPartLength(SKdvWayPos *pos, WayCheck check)
{
    if (check(pos))
        return -1;
    CKdvMetaArrayPos position(subArrayPool(), pos->m_way->m_lengths, pos->m_place);
    return position.m_part->m_length;
}

int lengthToEnd(SKdvWayPos *pos, WayCheck check)
{
    if (check(pos))
        return 0;
    CKdvMetaArrayPos position(subArrayPool(), pos->m_way->m_lengths, pos->m_place);
    setPosition(&position, pos, -1);
    return lengthBefore(&position, pos);
}

int lengthFromStart(SKdvWayPos *pos, WayCheck check)
{
    if (check(pos))
        return 0;
    CKdvMetaArrayPos position(subArrayPool(), pos->m_way->m_lengths, pos->m_place);
    setPosition(&position, pos, pos->m_way->m_startPart);
    return lengthAfter(&position, pos);
}

unsigned currentTwid(SKdvWayPos *pos, WayCheck check)
{
    if (check(pos))
        return 0;
    CKdvMetaArrayPos position(subArrayPool(), pos->m_way->m_lengths, pos->m_place);
    return position.twid();
}

int currentLengthBefore(SKdvWayPos *pos, WayCheck check)
{
    if (check(pos))
        return 0;
    CKdvMetaArrayPos position(subArrayPool(), pos->m_way->m_lengths, pos->m_place);
    return lengthBefore(&position, pos);
}

int currentLengthAfter(SKdvWayPos *pos, WayCheck check)
{
    if (check(pos))
        return 0;
    CKdvMetaArrayPos position(subArrayPool(), pos->m_way->m_lengths, pos->m_place);
    return lengthAfter(&position, pos);
}

struct WayWalk;

void seekReverseWalk(WayWalk *, int) __asm__("FUN_08ecccc0");
void rewindWalk(WayWalk *walk) __asm__("FUN_08ecccdc");

void rewindWalk(WayWalk *walk)
{
    seekReverseWalk(walk, -1);
}

struct SCorridorWay;

void seekWay(SCorridorWay *, int) __asm__("FUN_08ecccf4");
void rewindWay(SCorridorWay *way) __asm__("FUN_08eccd10");

void rewindWay(SCorridorWay *way)
{
    seekWay(way, -1);
}
