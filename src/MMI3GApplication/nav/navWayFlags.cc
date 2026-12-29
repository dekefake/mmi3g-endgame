/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN8CWaySignC1Ev=0x08229752 */

struct SWayRecord {
    int isDirected(char *isForward) const __asm__("FUN_08201a94");

    int m_0[4];
    unsigned m_16;
    int m_20[8];
    short m_52;
    signed char m_54;
};

struct SScoutWayInfo {
    int m_0[3];
    SWayRecord m_way;
};

int readScoutWay(unsigned way, int segment, SScoutWayInfo *info) __asm__("FUN_082731a4");
int readDirection(unsigned way, char *isForward) __asm__("FUN_08201ac4");
int isDriveable(const SWayRecord *way) __asm__("FUN_0828afa8");
int hasLane(const unsigned *flags) __asm__("FUN_082870c0");
int isIndexValid(int index, int count) __asm__("FUN_0820ed9c");
int isSettingAllowed(int setting) __asm__("FUN_082b6190");


static inline unsigned directionOf(unsigned flags) { return ((flags >> 2) >> 1) & 3; }

int SWayRecord::isDirected(char *isForward) const
{
    int isKnown = 1;
    switch (directionOf(m_16)) {
    case 1:
        *isForward = 1;
        break;
    case 2:
        *isForward = 0;
        break;
    default:
        isKnown = 0;
        break;
    }
    return isKnown;
}

int readDirection(unsigned way, char *isForward)
{
    SScoutWayInfo info;
    if (readScoutWay(way, 1, &info))
        return 0;
    return info.m_way.isDirected(isForward);
}

int isDriveable(const SWayRecord *way)
{
    return way->m_54 + directionOf(way->m_16) == 2;
}

int hasLane(const unsigned *flags)
{
    return (*flags & 0xc0000) == 0xc0000 || (*flags & 0xc0000) == 0x80000;
}

int isIndexValid(int index, int count)
{
    int isValid = 0;
    if (index >= 0) {
        if (index < count)
            isValid = 1;
    }
    return isValid;
}

static inline int isDefaultSetting(int setting) { return setting == 0 || setting == 3; }

int isSettingAllowed(int setting)
{
    if (isDefaultSetting(setting) || setting == 5)
        return 0;
    return 1;
}


class CReorderTripDefinition {
public:
    int isSet(int option) const __asm__("FUN_081fe5f4");

private:
    signed char m_options;
};

int CReorderTripDefinition::isSet(int option) const
{
    return ((unsigned char)option & m_options) != 0;
}

class CManeuverTarget {
public:
    int hasOption(int option) const __asm__("FUN_0822077c");

private:
    int m_0[13];
    int m_options;
};

int CManeuverTarget::hasOption(int option) const
{
    return (m_options & option) != 0;
}

struct SWayFlagEntry {
    const SWayRecord *m_way;
};

class CWaySign {
public:
    CWaySign();
    int isUsable() const __asm__("FUN_08229894");

private:
    const SWayRecord *m_way;
};

class CWayFlags {
public:
    int isSet(int index) const __asm__("FUN_08226894");
};

struct SWayFlagSource {
    SWayFlagEntry m_entry;
    int m_4[2];
    CWayFlags m_flags;
};

int isUsed(const SWayFlagSource *source) __asm__("FUN_08226984");

int isUsed(const SWayFlagSource *source)
{
    CWaySign sign;
    if (source->m_flags.isSet(0) == 0)
        return 0;
    return sign.isUsable();
}

int CWaySign::isUsable() const
{
    int flags = m_way->m_16;
    return directionOf(flags) - m_way->m_54 == 1 || flags >= 0;
}
