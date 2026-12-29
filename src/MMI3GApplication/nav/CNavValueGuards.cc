/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CCollationTables;
class CCrossingEntry;
class CGpsRingQueue;
class CHBNetworkMasterDiagStub;
class CHBNetworkMasterDiagStubCount;
class CManeuverItems;
class CWorkBasket;

class CCollationTables {
public:
    static int absValue(int value2, int value) __asm__("FUN_08e80d30");
};

class CCrossingEntry {
public:
    int angleTo(short heading) const __asm__("FUN_0828b0c4");

    int m_0[13];
    short m_52;
};

class CGpsRingQueue {
public:
    static int readerCount(CGpsRingQueue *gpsRingQueue) __asm__("FUN_08ea1d10");

    int m_0[5];
    int m_20;
};

class CHBNetworkMasterDiagStubCount {
public:
    int value() const { return m_value; }

    int m_value;
};

class CHBNetworkMasterDiagStub {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c(int);
    void updateDevices() __asm__("FUN_08dd67da");

    int m_4[29];
    CHBNetworkMasterDiagStubCount m_120;
};

class CManeuverItems {
public:
    static unsigned strlen(CManeuverItems *maneuverItems) __asm__("FUN_082a5530");
};

class CWorkBasket {
public:
    int getTurnDistance() __asm__("FUN_082a19e0");
};

int absValue(int) __asm__("FUN_0804cdac");
int getTurnDistance() __asm__("FUN_082a183c");
int navPending(CGpsRingQueue *) __asm__("FUN_08ea1cee");
unsigned textLength(const CManeuverItems *) __asm__("FUN_0804cc08");
int xacAbs(int) __asm__("FUN_0828b0a8");

extern int currentElement __asm__("d_09cafe60");

int CCrossingEntry::angleTo(short heading) const
{
    short angle = xacAbs(heading - m_52);
    if (angle > 180)
        angle = 360 - angle;
    return angle;
}

int CWorkBasket::getTurnDistance()
{
    int distance = currentElement;
    unsigned count = ::getTurnDistance();
    if (count > 1)
        distance = distance + count - 1;
    return distance;
}

unsigned CManeuverItems::strlen(CManeuverItems *maneuverItems)
{
    unsigned length;
    if (maneuverItems)
        length = textLength(maneuverItems);
    return length;
}

void CHBNetworkMasterDiagStub::updateDevices()
{
    int count = m_120.value() + 1;
    if (count)
        vf1c(count);
}

int CCollationTables::absValue(int value2, int value)
{
    short angle = ::absValue(value - value2);
    if (angle > 180)
        angle = 360 - angle;
    return angle;
}

int CGpsRingQueue::readerCount(CGpsRingQueue *gpsRingQueue)
{
    if (!gpsRingQueue)
        return -4;
    int value = gpsRingQueue->m_20 - 1;
    return value - navPending(gpsRingQueue);
}
