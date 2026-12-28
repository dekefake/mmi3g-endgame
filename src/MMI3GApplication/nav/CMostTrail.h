#ifndef CMOSTTRAIL_H
#define CMOSTTRAIL_H

#include "mmiMost.h"

struct STrailPosition {
    int m_x;
    int m_y;
    int m_heading;
    int m_time;
    int m_16;
    int m_speed;
    int m_flags;
};

class CWayIterator {
public:
    CWayIterator() __asm__("FUN_0822a308");
    CWayIterator &operator++() __asm__("FUN_0822e7fc");
    CWayIterator &operator--() __asm__("FUN_093a1090");
    void stepBack() __asm__("FUN_093a1064");
    const STrailPosition &operator*() __asm__("FUN_0822a34c");
    int operator==(const CWayIterator &other) const __asm__("FUN_0822e81c");
    int operator!=(const CWayIterator &other) const __asm__("FUN_093a10b0");

private:
    int m_handle;
    int m_count;
    char m_way[896];
    short m_segment;
    unsigned int m_index;
    unsigned short m_wayNumber;
    int m_atEnd;
};

class CTrail {
public:
    CWayIterator begin() __asm__("FUN_0820cd38");
    CWayIterator end() __asm__("FUN_0820d23c");
    int count() __asm__("FUN_0820d188");
};

class CTrailDirectory {
public:
    CTrail *trail(int id) __asm__("FUN_0820ca98");
};

CTrailDirectory *trailDirectory() __asm__("FUN_0820c9d8");

struct SWayPoint {
    int m_time;
    STmcPosition m_position;
    short m_16;
    unsigned short m_speed;
    short m_flags;
};

class CMostTrail {
public:
    CMostTrail();
    ~CMostTrail();
    int select(const char *segmentId) __asm__("FUN_093a11b4");
    void setOptions(const int *options, int amount) __asm__("FUN_093a1250");
    int importTrail() __asm__("FUN_093a1aa0");
    int number() const __asm__("FUN_0939e73c");

private:
    int isRunning() __asm__("FUN_093a12e0");
    void tracePoint(const char *name, const SWayPoint &point, int number) __asm__("FUN_093a133c");
    int addPoint() __asm__("FUN_093a1380");
    int storeDestination() __asm__("FUN_093a1404");
    void convertPoint(const STrailPosition &source, SWayPoint *target) __asm__("FUN_093a1488");
    void readNext() __asm__("FUN_093a150c");
    int readFirst() __asm__("FUN_093a15e0");
    void findNearestPoint() __asm__("FUN_093a1750");
    int updateFlags() __asm__("FUN_093a18fc");
    int storeTarget() __asm__("FUN_093a19f4");

    int m_isReverse;
    int m_isNearest;
    CTrail *m_trail;
    CWayIterator m_position;
    CWayIterator m_next;
    CWayIterator m_end;
    int m_isFirst;
    int m_isLast;
    int m_number;
    STmcPosition m_current;
    SWayPoint m_point;
    SWayPoint m_previous;
    SWayPoint m_base;
    int m_distance;
    int m_index;
    int m_baseIndex;
};

#endif
