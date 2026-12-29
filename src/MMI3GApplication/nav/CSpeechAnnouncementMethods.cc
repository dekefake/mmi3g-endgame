/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGTileFlags {
public:
    int reset(int value) __asm__("FUN_08049e6c");

    int m_0;
};

class CManeuverIcon {
public:
    void showArrival() __asm__("FUN_082ea25c");
    void showExit(int angle, int number) __asm__("FUN_082ea620");
    void showKeep(int angle, int isDouble) __asm__("FUN_082ea6b0");
};

class CNavMutex {
public:
    int create() __asm__("FUN_08e88e3c");
    int release() __asm__("FUN_08e88ed8");
    int acquire() __asm__("FUN_08e88f4c");

    int m_0;
};

class CRGJunctionArms8Data {
public:
    unsigned int count() __asm__("FUN_082ea7dc");

    int m_0;
};

class CRGJunctionArms16 {
public:
    unsigned int count() __asm__("FUN_082ea808");

    int m_0[6];
    CRGJunctionArms8Data m_24;
};

class CRGJunctionArms8 {
public:
    unsigned int count() __asm__("FUN_082ea7f0");

    int m_0[4];
    CRGJunctionArms8Data m_16;
};

class CRouteMessageLock : public CNavMutex {
public:
    void lock() __asm__("FUN_082f1e98");
    void unlock() __asm__("FUN_082f1eac");
};

class CRoutePlan {
public:
    unsigned doLaneCount() const __asm__("FUN_082e74c6");
    unsigned laneCount() const __asm__("FUN_082e74f8");
};

class CSecDriver {
public:
    void waitForWork() __asm__("FUN_082f2d0c");
    void abortCurrentSpeech() __asm__("FUN_082f6aec");
    void reloadPhonemeTable() __asm__("FUN_082f6b00");
    int abortAll() __asm__("FUN_08300af0");
    void loadPhonemeTable() __asm__("FUN_083011fc");
};

class CSecJob {
public:
    int priority() const __asm__("FUN_082f1f16");

    int m_0;
    int m_priority;
};

class CSecLanguage : public CGTileFlags {
public:
    const char *name() const __asm__("FUN_082f29c0");
    int setName(const char *name) __asm__("FUN_082f29d4");
    const char *requestedName() const __asm__("FUN_082f29ec");
    int request(const char *name) __asm__("FUN_082f2a00");
    void invalidate() __asm__("FUN_082f7dfc");
    void clearRequest() __asm__("FUN_082f7e20");
    int setName(int isSpoken, const char *name) __asm__("FUN_082f7e88");
    void prepareChange() __asm__("FUN_082f7ef0");

    char m_name;
    char m_5[7];
    char m_requestedName;
};

class CSecLock : public CNavMutex {
public:
    void initialize() __asm__("FUN_082f2a30");
};

class CSpeechAnnouncement {
public:
    void setStreetNumber(int number) __asm__("FUN_082f1852");
    short hours() const __asm__("FUN_082f36ba");
    short minutes() const __asm__("FUN_082f36cc");
    int isDestinationStreet() const __asm__("FUN_082f36f0");
    int streetNumber() const __asm__("FUN_082f3702");
    int street() const __asm__("FUN_082f3738");
    short hour() const __asm__("FUN_082f374a");
    int country() const __asm__("FUN_082f375c");
    int compass() const __asm__("FUN_082f376e");
    int priority() const __asm__("FUN_082f3780");
    int exitNumber() const __asm__("FUN_082f3792");
    const char *exitPrefix() const __asm__("FUN_082f37a4");
    const char *exitSuffix() const __asm__("FUN_082f37b8");

    int m_0[13];
    short m_hours;
    short m_minutes;
    int m_56[11];
    int m_isDestinationStreet;
    int m_streetNumber;
    int m_108[2];
    int m_street;
    short m_hour;
    short m_122;
    int m_country;
    int m_compass;
    int m_132;
    int m_priority;
    int m_exitNumber;
    char m_exitPrefix;
    char m_145[3];
    char m_exitSuffix;
};

class CWayResult {
public:
    void clear() __asm__("FUN_082e6d48");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

class TStaticString16 {
public:
    void clear() __asm__("FUN_082ec778");

    int m_0[5];
    int m_20;
};

int onceControl(CSecLanguage *state, int command) __asm__("FUN_0804b36c");
void *hbMemset(CWayResult *p, int c, unsigned n) __asm__("FUN_0804b7cc");
void showTurn(CManeuverIcon *self, int angle) __asm__("FUN_082ea1b4");
void showLastTurn(CManeuverIcon *self, int angle) __asm__("FUN_082ea5ac");
int navSleep(int milliseconds) __asm__("FUN_08e880d8");

void CWayResult::clear()
{
    hbMemset(this, 0, 4);
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
}

unsigned CRoutePlan::laneCount() const
{
    return doLaneCount();
}

void CManeuverIcon::showArrival()
{
    showTurn(this, 0);
}

void CManeuverIcon::showKeep(int angle, int isDouble)
{
    showLastTurn(this, angle);
    showExit(angle, isDouble);
}

unsigned int CRGJunctionArms8::count()
{
    return m_16.count();
}

unsigned int CRGJunctionArms16::count()
{
    return m_24.count();
}

void TStaticString16::clear()
{
    m_20 = 0;
}

void CSpeechAnnouncement::setStreetNumber(int number)
{
    m_streetNumber = number;
}

void CRouteMessageLock::lock()
{
    acquire();
}

void CRouteMessageLock::unlock()
{
    release();
}

int CSecJob::priority() const
{
    return m_priority;
}

const char *CSecLanguage::name() const
{
    return &m_name;
}

int CSecLanguage::setName(const char *name)
{
    return setName(1, name);
}

const char *CSecLanguage::requestedName() const
{
    return &m_requestedName;
}

int CSecLanguage::request(const char *name)
{
    return setName(0, name);
}

void CSecLock::initialize()
{
    create();
}

void CSecDriver::waitForWork()
{
    navSleep(10);
}

short CSpeechAnnouncement::hours() const
{
    return m_hours;
}

short CSpeechAnnouncement::minutes() const
{
    return m_minutes;
}

int CSpeechAnnouncement::isDestinationStreet() const
{
    return m_isDestinationStreet;
}

int CSpeechAnnouncement::streetNumber() const
{
    return m_streetNumber;
}

int CSpeechAnnouncement::street() const
{
    return m_street;
}

short CSpeechAnnouncement::hour() const
{
    return m_hour;
}

int CSpeechAnnouncement::country() const
{
    return m_country;
}

int CSpeechAnnouncement::compass() const
{
    return m_compass;
}

int CSpeechAnnouncement::priority() const
{
    return m_priority;
}

int CSpeechAnnouncement::exitNumber() const
{
    return m_exitNumber;
}

const char *CSpeechAnnouncement::exitPrefix() const
{
    return &m_exitPrefix;
}

const char *CSpeechAnnouncement::exitSuffix() const
{
    return &m_exitSuffix;
}

void CSecDriver::abortCurrentSpeech()
{
    abortAll();
}

void CSecDriver::reloadPhonemeTable()
{
    loadPhonemeTable();
}

void CSecLanguage::invalidate()
{
    reset(1);
    m_name = 0;
}

void CSecLanguage::clearRequest()
{
    reset(16);
    m_requestedName = 0;
}

void CSecLanguage::prepareChange()
{
    onceControl(this, 32768);
}
