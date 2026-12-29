/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "CNavTrace.h"

enum { NO_SEGMENT = 0x3ffff, TWID_MASK = ~0x8001, TWID_DIRECTION = 1 };

struct SVectorAttributes {
    unsigned m_0 : 3;
    unsigned m_oneway : 2;
    unsigned m_5 : 27;
};

struct SCandidate {
    int m_id;
    int m_4[3];
    SVectorAttributes m_attributes;
    char m_20[34];
    char m_direction;
};

class CIdList {
public:
    unsigned size() const __asm__("FUN_0820e2fc");
    const int &operator[](unsigned index) const __asm__("FUN_0820eb52");

private:
    int m_0;
};

class CWhereAmINodes {
public:
    int at(unsigned index) const __asm__("FUN_0820eb68");

private:
    int m_0;
    CIdList m_ids;
};

extern const CNavTraceChannel wayIteratorError __asm__("d_09b9e6fc");
extern const char s_notOneway[] __asm__("s_0941e154");

int fixedDirection(const SCandidate *candidate, char *direction) __asm__("FUN_0820f284");
int xacFirstAttribute(unsigned segment, unsigned direction, SCandidate *attributes) __asm__("FUN_082731a4");
int readName(int way, char *text, int size) __asm__("FUN_08279acc");
int findOtherWay(int way) __asm__("FUN_08223bdc");
int readSegment(unsigned segment, unsigned direction, int *info) __asm__("FUN_082731d4");

int oppositeDirection(char direction) __asm__("FUN_0820ed4a");
int getDirInOnewayDirection(const SCandidate *candidate) __asm__("FUN_0820f298");
int readWayName(int way, char *text, int size) __asm__("FUN_08223c58");
int getWayLength(int way) __asm__("FUN_08223ce4");
int readWayAttributes(int way, SCandidate *attributes) __asm__("FUN_08223fb8");

int CWhereAmINodes::at(unsigned index) const
{
    if (index >= m_ids.size())
        return NO_SEGMENT;
    return m_ids[index];
}

int oppositeDirection(char direction)
{
    return direction != 1;
}

int getDirInOnewayDirection(const SCandidate *candidate)
{
    char direction = candidate->m_direction;
    if (!fixedDirection(candidate, &direction))
        navTrace(wayIteratorError, s_notOneway, candidate->m_id, candidate->m_attributes.m_oneway);
    return direction;
}

int readWayName(int way, char *text, int size)
{
    int other = findOtherWay(way);
    if (other != NO_SEGMENT && readName(other, text, size) == 0)
        return 1;
    return 0;
}

int getWayLength(int way)
{
    int info[17];
    if (readSegment(way & TWID_MASK, way & TWID_DIRECTION, info))
        return 0;
    return info[14];
}

int readWayAttributes(int way, SCandidate *attributes)
{
    return way && xacFirstAttribute(way & TWID_MASK, way & TWID_DIRECTION, attributes) == 0;
}
