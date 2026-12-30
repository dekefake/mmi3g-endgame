/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CDateTime;
class CGMap2DRestrictionList;
class CGMap2DRestrictionListData;
class CGMapViewLimits;
class CGMapViewProxy;
class CGMapViewSettings;
class CGNavDevEventBroker;
class CGNavDevEventBrokerItem;
class CGNavDevFunctionCount;
class CGNavDevFunctions;
class CGNavDevFunctionsRef;
class CGNavDevNotifications;
class CGNavDevNotifiedFunction;
class CHBMemoryStream;
class CPNavPersistenceStoragePersistency;
class CPersistencyPayload;
class CRoutePart;
class CSecBufferText;
class CTwid;

class CDateTime {
public:
    int daysInMonth(int month) __asm__("FUN_08e7c524");
};

class CGMapViewLimits {
public:
    int m_0[12];
    int m_48;
};

class CGMapViewSettings {
public:
    CGMapViewLimits &limits() { return m_64; }

    int m_0[16];
    CGMapViewLimits m_64;
};

class CGMap2DRestrictionList {
public:
    void setMaxManeuverPoints(CGMap2DRestrictionListData *data) __asm__("FUN_08122f3c");

    int m_0[29];
    CGMapViewSettings m_116;
    int m_232[131];
    CGMapViewProxy *m_756;
};

class CGMap2DRestrictionListData {
public:
    unsigned short m_0;
};

class CGMapViewProxy {
public:
    void setMaxManeuverPoints(unsigned short count) __asm__("FUN_08d2bbd8");
};

class CGNavDevEventBroker {
public:
    bool vf18(int value) __asm__("FUN_08d7af3c");

    int m_0[9];
    CGNavDevEventBrokerItem *m_36;
};

class CGNavDevFunctionCount {
public:
    int value() const { return m_0; }

    int m_0;
};

class CGNavDevFunctionsRef {
public:
    CGNavDevFunctions *operator->() const { return m_0; }

    CGNavDevFunctions *m_0;
};

class CGNavDevNotifications {
public:
    int disable(int functionId) __asm__("FUN_08da0798");

    int m_0;
};

class CGNavDevEventBrokerItem {
public:
    int m_0[1298];
    CGNavDevFunctionCount m_5192;
    CGNavDevFunctionsRef m_5196;
    int m_5200[373];
    CGNavDevNotifications m_6692;
};

class CGNavDevFunctions {
public:
    CGNavDevNotifiedFunction *find(int functionId) __asm__("FUN_08d89134");
};

class CHBMemoryStream {
public:
    CHBMemoryStream &operator=(const CHBMemoryStream &other) __asm__("FUN_0807d6b4");

    int m_0;
};

class CPersistencyPayload {
public:
    int size() const { return m_16; }

    CHBMemoryStream m_0;
    int m_4[3];
    int m_16;
};

class CPNavPersistenceStoragePersistency {
public:
    int readStream(CHBMemoryStream &stream) __asm__("FUN_08f768ac");

    int m_0[36];
    CPersistencyPayload m_144;
};

class CRoutePart {
public:
    static const char *nextPart(CRoutePart *routePart) __asm__("FUN_0828163c");

    int m_0[11];
    char m_44[2];
    char m_46;
};

class CSecBufferText {
public:
    char vf38() __asm__("FUN_08e7d448");

    int m_0[2];
    const char *m_8;
};

class CTwid {
public:
    static const char *nextPart(CTwid *twid) __asm__("FUN_08285e28");

    int m_0[9];
    char m_36;
};

int isLeapYear(CDateTime *) __asm__("FUN_08e7c474");
unsigned textLength(const char *) __asm__("FUN_0804cc08");
unsigned xacReadNumber(const char *, int) __asm__("FUN_08277f3c");

extern unsigned char lastLeapMonth __asm__("d_09d117e2");
extern const unsigned char monthLengths[] __asm__("d_0986f5c0");

void CGMap2DRestrictionList::setMaxManeuverPoints(CGMap2DRestrictionListData *data)
{
    CGMapViewLimits &limits = m_116.limits();
    if (limits.m_48 != data->m_0) {
        m_756->setMaxManeuverPoints(data->m_0);
        limits.m_48 = data->m_0;
    }
}

const char *CRoutePart::nextPart(CRoutePart *routePart)
{
    if (!routePart)
        return 0;
    return (const char *)routePart + xacReadNumber(&routePart->m_46, 4);
}

const char *CTwid::nextPart(CTwid *twid)
{
    if (!twid)
        return 0;
    return (const char *)twid + xacReadNumber(&twid->m_36, 4);
}

bool CGNavDevEventBroker::vf18(int value)
{
    if (m_36->m_5192.value() && m_36->m_5196->find(value))
        m_36->m_6692.disable(value);
    return true;
}

int CDateTime::daysInMonth(int month)
{
    if (month != lastLeapMonth)
        return monthLengths[month];
    return ::isLeapYear(this) ? 29 : 28;
}

char CSecBufferText::vf38()
{
    if (!m_8[0])
        return 0;
    return m_8[textLength(m_8) - 1];
}

int CPNavPersistenceStoragePersistency::readStream(CHBMemoryStream &stream)
{
    const CPersistencyPayload &payload = m_144;
    if (!payload.size())
        return 0;
    stream = payload.m_0;
    return 1;
}
