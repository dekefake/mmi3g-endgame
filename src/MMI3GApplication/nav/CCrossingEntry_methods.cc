/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CCrossingEntryC1ERK12SSegmentPart=0x0828aef4 memcpy=0x08049910 */
class SSegmentPart;
class SData;

class CCrossingEntry {
public:
    CCrossingEntry(const SSegmentPart &segmentPart);
    bool doTurnTo(const CCrossingEntry &other) __asm__("FUN_0828b074");

    char m_unused0[52];
    short m_52;
};

class CManeuverRules {
public:
    int check(int, SData *, int) __asm__("FUN_08295fec");

    char m_data[4];
};

class SData {
public:
    char m_unused0[82020];
    CManeuverRules m_82020;
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

bool xacGetTurnAngle(CCrossingEntry *, int) __asm__("FUN_0828b038");
int isKnownStreet(SData *list, int first, int street) __asm__("FUN_08297340");

CCrossingEntry::CCrossingEntry(const SSegmentPart &segmentPart)
{
    memcpy(this, &segmentPart, 56);
}

bool CCrossingEntry::doTurnTo(const CCrossingEntry &other)
{
    return xacGetTurnAngle(this, other.m_52);
}

int isKnownStreet(SData *list, int first, int street)
{
    return list->m_82020.check(first, list, street);
}
