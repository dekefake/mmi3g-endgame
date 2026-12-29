/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -fno-optimize-sibling-calls -Isrc/MMI3GApplication/nav */
/* asmtree-syms: memcpy=0x08049910 _ZNK11SotPosition7isEqualERKS_=0x08f359d8 */
#include "SotHistory.h"
#include "SotNavigation.h"
#include "SotPositionQueue.h"
#include "SotTrace.h"
#include "SotWayPoint.h"
#include "SotWayPointTracer.h"

extern "C" void *memcpy(void *dst, const void *src, unsigned int size);

int navPointDistance(const SNavPoint *from, const SNavPoint *to) __asm__("FUN_08f3c9b8");
int getSharedRegion(int id, SotSharedState **region, unsigned int *size) __asm__("FUN_08e82a30");
int finishSotState(void *self) __asm__("FUN_08f3dce4");
int isTripIndex(int index, int size) __asm__("FUN_0820ba72");
void sotQueueSave(const SotPositionRing *ring, char *target) __asm__("FUN_08f42014");
void logNavMessage(STraceChannel *channel, const char *format, ...) __asm__("FUN_08e832b0");

extern const char sSotHistorySave[] __asm__("s_09925588");
extern const char sSotNullPointer[] __asm__("s_0992827c");
extern int sotDatabaseReady __asm__("d_09a5c2c8");

class IDatabaseReady {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual int isReady() = 0;
};

IDatabaseReady *getNavDatabaseAccess() __asm__("FUN_08ea9b94");

class SotHistoryFinish : public SotHistory {
public:
    int finishHistory() __asm__("FUN_08f3761c");
};

class SotPositionQueueOwner {
public:
    int saveQueue() __asm__("FUN_08f3ada0");

    char m_0[8];
    SotPositionRing m_ring;
};

struct SotInitBuffer {
    char m_0[132];
    char m_data[432];
    int m_initialized;
    char m_568[20];
    char m_target[4];

    void initFrom(const void *source) __asm__("FUN_08f3bf78");
};

void copySotInitData(void *target, const void *source) __asm__("FUN_08f3c478");

int SotPosition::isEqual(const SotPosition &other) const
{
    if (m_longitude != other.m_longitude)
        return 0;
    return m_latitude == other.m_latitude;
}

SotWayPoint *SotWayPointList::at(int index)
{
    if (!m_points || !m_count || index >= m_count)
        return 0;
    return m_points + index;
}

SotWayPoint *SotWayPointList::last()
{
    if (isEmpty())
        return 0;
    return &m_points[m_count - 1];
}

int SotWayPointTracer::distanceBetween(const SotWayPoint *from, const SotWayPoint *to) const
{
    SNavPoint p1;
    SNavPoint p2;
    toPoint(from, &p1);
    toPoint(to, &p2);
    return navPointDistance(&p1, &p2);
}

int SotWayPointList::append(const SotWayPoint *point)
{
    if (!point || !m_points || m_count == m_capacity)
        return 0;
    SotWayPoint *target = &m_points[m_count];
    memcpy(target, point, sizeof(SotWayPoint));
    m_count++;
    return 1;
}

int SotHistory::sendChange()
{
    SotSharedState *shared = 0;
    unsigned int size = 0;
    getSharedRegion(13, &shared, &size);
    SotSharedState *state = shared;
    if (!state || size < sizeof(SotSharedState))
        return 6;
    m_tracer.save(&state->m_tracer);
    state->m_position = m_position;
    finishSotState(this);
    return 0;
}

int SotHistoryFinish::finishHistory()
{
    SotSharedState *shared = 0;
    unsigned int size = 0;
    getSharedRegion(13, &shared, &size);
    if (!shared || size < sizeof(SotSharedState))
        return 6;
    shared->m_magic = SotSharedState::Valid;
    reinterpret_cast<SotWayPointTracer *>(reinterpret_cast<char *>(this) + 8)->flushTrack();
    return sendChange();
}

int SotOperatingMode::spacing(int inMetres) const
{
    if (static_cast<unsigned int>(inMetres) > 1)
        return 0;
    return (&m_spacing)[inMetres];
}

SotWayPoint *SotWayPointTracer::trackPoint(int index)
{
    if (!isTripIndex(index, trackSize()))
        return 0;
    return m_track + index;
}

int SotWayPointTracer::setTrackPoint(int index, const SotWayPoint *point)
{
    if (!isTripIndex(index, trackSize()))
        return 0;
    memcpy(m_track + index, point, sizeof(SotWayPoint));
    return 1;
}

int SotPositionQueueOwner::saveQueue()
{
    SotSharedState *shared;
    unsigned int size;
    getSharedRegion(13, &shared, &size);
    if (!shared || size < sizeof(SotSharedState))
        return 6;
    sotQueueSave(&m_ring, shared->m_positions);
    logNavMessage(&sotDebug, sSotHistorySave, m_ring.capacity(), m_ring.count());
    finishSotState(this);
    return 0;
}

void SotInitBuffer::initFrom(const void *source)
{
    if (!m_initialized) {
        memcpy(m_data, source, sizeof(m_data));
        copySotInitData(m_target, m_data);
        m_initialized = 1;
    }
}

int SotPositionRing::append(const SNavPosition *position)
{
    SNavPosition *slot = m_positions + m_count;
    if (!slot) {
        logNavMessage(&sotError, sSotNullPointer, 105);
        return 0;
    }
    if (!position) {
        logNavMessage(&sotError, sSotNullPointer, 107);
        return 0;
    }
    if (m_count >= m_capacity)
        return 0;
    memcpy(slot, position, sizeof(SNavPosition));
    m_count++;
    return 1;
}

SNavPosition *SotPositionRing::last()
{
    if (isEmpty())
        return 0;
    return &m_positions[m_count - 1];
}

int SotReadiness::isReady()
{
    if (!sotDatabaseReady)
        return 0;
    return getNavDatabaseAccess()->isReady();
}
