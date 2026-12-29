/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

enum EScoutLinkState {
    SCOUT_LINK_READY = 1,
    SCOUT_LINK_ACTIVE = 2,
    SCOUT_LINK_PART_DONE = 3,
    SCOUT_LINK_COMPLETE = 4
};

struct SScoutPart {
    int m_flags;
    int m_4[2];
};

struct SScoutOptions {
    int m_0[40];
    int m_trip;
};

extern const char s_linkFile[] __asm__("s_094271a4");
extern const SScoutOptions *scoutOptions __asm__("d_09c452c4");

void reportAssertion(const char *condition, const char *file, int line) __asm__("FUN_08e8ba78");
int addExpandedWay(int *ways, int way) __asm__("FUN_08eceab8");
int readTripNode(int trip, int node, int *data, int count) __asm__("FUN_08ed08cc");

class CScoutExtraLink {
public:
    int isComplete() const __asm__("FUN_0823cb40");
    void apply(int flags) __asm__("FUN_0823cc24");
    int appendNext(int way) __asm__("FUN_0823ce14");
    int skipPart() __asm__("FUN_0823d1b4");
    int finishPart() __asm__("FUN_0823d200");

private:
    void advance() __asm__("FUN_0823d11c");

    int m_state;
    int m_ways[21];
    int m_flags;
    int m_92;
    int m_lastWay;
    int m_100;
    SScoutPart m_parts[7];
    int m_188[2];
    short m_partCount;
    short m_finishedPart;
    short m_part;
};

class CScoutNodeCache {
public:
    int *getNode(int node) __asm__("FUN_0823ce68");

private:
    int m_0[2];
    int m_data[19];
    short m_node;
};

int CScoutExtraLink::isComplete() const
{
    return m_part > m_partCount;
}

void CScoutExtraLink::apply(int flags)
{
    if (m_state != SCOUT_LINK_ACTIVE)
        reportAssertion(0, s_linkFile, 410);
    m_flags |= flags;
}

int CScoutExtraLink::appendNext(int way)
{
    if (m_state != SCOUT_LINK_ACTIVE)
        reportAssertion(0, s_linkFile, 452);
    if (way == m_lastWay)
        return 1;
    m_lastWay = way;
    return addExpandedWay(m_ways, way) == 0;
}

int *CScoutNodeCache::getNode(int node)
{
    if (m_node != node) {
        if (readTripNode(scoutOptions->m_trip, node, m_data, 1) < 0) {
            m_node = -1;
            return 0;
        }
        m_node = node;
    }
    return m_data;
}

int CScoutExtraLink::skipPart()
{
    if (m_state != SCOUT_LINK_READY)
        reportAssertion(0, s_linkFile, 396);
    advance();
    int result = isComplete();
    if (result)
        m_state = SCOUT_LINK_COMPLETE;
    return result;
}

int CScoutExtraLink::finishPart()
{
    if (m_state != SCOUT_LINK_ACTIVE)
        reportAssertion(0, s_linkFile, 384);
    if (m_part >= 0 && m_part < m_partCount)
        apply(m_parts[m_part].m_flags);
    m_finishedPart = m_part;
    advance();
    int result = isComplete();
    m_state = result ? SCOUT_LINK_PART_DONE : SCOUT_LINK_READY;
    return result;
}
