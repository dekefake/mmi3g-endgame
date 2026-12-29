/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SExitSearch;
class SManeuverRecord;
class SNavWayData;
class SRouteElement;
class SRouteFlags;
class SRouteLane;
class SSegmentPart;
class STurnShape;

class CAdviceList {
public:
    void doAddStart() __asm__("FUN_08287624");
    void addStart() __asm__("FUN_08287668");
};

class CCrossingEntry {
public:
    short doTurnTo(const CCrossingEntry &other) const __asm__("FUN_0828b074");
    short turnTo(const CCrossingEntry &other) const __asm__("FUN_0828b090");
    unsigned char angleTo(short heading) const __asm__("FUN_0828b0c4");
    unsigned char angleTo(const SSegmentPart &other) const __asm__("FUN_0828b0f4");
    int id() const __asm__("FUN_082943ec");
    signed char get54() const __asm__("FUN_082e86c8");

private:
    int m_id;
    char m_pad4[50];
    signed char m_54;
};

class CLaneAngles {
public:
    unsigned int doCount() const __asm__("FUN_0828f8ac");
    unsigned int count() const __asm__("FUN_0828f8c0");
};

class CListManeuver {
public:
    int isLast() const __asm__("FUN_0828b5bc");

    int m_0[5];
    char m_20;
};

class CManeuverRules {
public:
    int key(int rule) __asm__("FUN_08295e1c");
};

class CNameVector {
public:
    void clear() __asm__("FUN_0828e404");
    unsigned int count() __asm__("FUN_0828e418");

    int m_0[33];
    int m_count;
};

class CNavWay {
public:
    int number() const __asm__("FUN_0828c5e0");

    SNavWayData *m_0;
};

class CProfile {
public:
    void release() __asm__("FUN_0829b194");
};

class CRGIPD {
public:
    void resetMonitor() __asm__("FUN_082991a0");

    int m_0[192];
    int m_768;
    int m_772;
};

class CRGJunctionName {
public:
    void markAsPassed() __asm__("FUN_082966cc");

    int m_0[61];
    int m_244;
    int m_248;
};

class CRGLaneMask {
public:
    void add(const short &lanes) __asm__("FUN_0828c574");

    short m_0;
};

class CRGManeuver {
public:
    void initBase() __asm__("FUN_08295c04");

    int m_0[3];
    int m_12;
    int m_16;
};

class CRGManeuverCalc {
public:
    void setDirectionChange(const STurnShape *junction, SManeuverRecord *maneuver) const __asm__("FUN_0828cd04");

    int m_0;
};

class CRGRouteList {
public:
    SRouteElement &element(int index) __asm__("FUN_082972f0");
    SRouteFlags *flags(int index) __asm__("FUN_08297310");
};

class CRGTextString {
public:
    CRGTextString *assign(const char *text) __asm__("FUN_0828a690");

    short m_0;
};

class CRoadFlags {
public:
    void operator=(const unsigned short &flags) __asm__("FUN_08289b8e");

    short m_0;
};

class CRouteCorridorData {
public:
    SRouteLane &lane(int index) __asm__("FUN_08286712");
    int isActive() const __asm__("FUN_08286cd4");

    int m_0;
};

class CRouteCorridor {
public:
    int isActive() const __asm__("FUN_08286cf0");
    SRouteLane &lane(int index) __asm__("FUN_082e72f0");

    int m_0[3];
    CRouteCorridorData m_12;
};

class CSegmentFlags {
public:
    int bits() const __asm__("FUN_0828c546");
    void clear() __asm__("FUN_0828cb90");

    unsigned short m_bits;
};

class CSpeechTarget {
public:
    void setMode(const char *name) __asm__("FUN_0828a6ec");

    short m_0[5];
    CRGTextString m_mode;
};

class CTtiForm {
public:
    void clear() __asm__("FUN_0828af2c");
};

class CTtiText {
public:
    void clear() __asm__("FUN_0828a580");

    signed char m_0;
};

class CTurnSearch : public CRGManeuverCalc {
public:
    void setRepeated(const SExitSearch *search, const STurnShape *turn, SManeuverRecord *maneuver) const __asm__("FUN_0828de9c");
};

class CWordFlags {
public:
    void clear() __asm__("FUN_08294b4c");

    short m_0;
};

class SNavWayData {
public:
    int m_0[8];
    short m_32;
};

class SRouteFlags {
public:
    int m_0;
};

class SRouteElement {
public:
    int m_0[3];
    SRouteFlags m_12;
};

class SRouteSpan {
public:
    unsigned int count() const __asm__("FUN_082908cc");

    int m_0[31];
    unsigned int m_count;
};

class SSegmentPart {
public:
    int m_0[13];
    short m_52;
};

class SWordFlags {
public:
    int value() const __asm__("FUN_08294516");

    unsigned short m_value;
};

void *hbMemset(CTtiForm *p, int c, unsigned n) __asm__("FUN_0804b7cc");
int hasFlag(const char *flags, int flag) __asm__("FUN_0828b5a4");
void resetPoint(CRGManeuver *point) __asm__("FUN_082c312c");
void initNavOption(CProfile *option) __asm__("FUN_08ed34a8");

int CRouteCorridor::isActive() const
{
    return m_12.isActive();
}

void CAdviceList::addStart()
{
    doAddStart();
}

void CRoadFlags::operator=(const unsigned short &flags)
{
    m_0 = flags;
}

void CTtiText::clear()
{
    m_0 = 0;
}

void CSpeechTarget::setMode(const char *name)
{
    m_mode.assign(name);
}

void CTtiForm::clear()
{
    hbMemset(this, 0, 56);
}

short CCrossingEntry::turnTo(const CCrossingEntry &other) const
{
    return doTurnTo(other);
}

unsigned char CCrossingEntry::angleTo(const SSegmentPart &other) const
{
    return angleTo(other.m_52);
}

int CListManeuver::isLast() const
{
    return hasFlag(&m_20, 64);
}

int CSegmentFlags::bits() const
{
    return m_bits;
}

void CRGLaneMask::add(const short &lanes)
{
    m_0 = lanes;
}

int CNavWay::number() const
{
    return m_0->m_32;
}

void CSegmentFlags::clear()
{
    m_bits = 0;
}

void CTurnSearch::setRepeated(const SExitSearch *search, const STurnShape *turn, SManeuverRecord *maneuver) const
{
    setDirectionChange(turn, maneuver);
}

void CNameVector::clear()
{
    m_count = 0;
}

unsigned int CNameVector::count()
{
    return m_count;
}

unsigned int CLaneAngles::count() const
{
    return doCount();
}

unsigned int SRouteSpan::count() const
{
    return m_count;
}

int SWordFlags::value() const
{
    return m_value;
}

void CWordFlags::clear()
{
    m_0 = 0;
}

void CRGManeuver::initBase()
{
    resetPoint(this);
    m_12 = 0;
    m_16 = -1;
}

int CManeuverRules::key(int rule)
{
    return rule;
}

void CRGJunctionName::markAsPassed()
{
    m_244 = 0;
    m_248 = -1;
}

SRouteFlags *CRGRouteList::flags(int index)
{
    return &element(index).m_12;
}

void CRGIPD::resetMonitor()
{
    m_772 = m_768;
}

void CProfile::release()
{
    initNavOption(this);
}

SRouteLane &CRouteCorridor::lane(int index)
{
    return m_12.lane(index);
}

int CCrossingEntry::id() const
{
    return m_id;
}

signed char CCrossingEntry::get54() const
{
    return m_54;
}
