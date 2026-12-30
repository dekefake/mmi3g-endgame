/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGTmcCentralBuilder4SGTmc;
class CGTmcCentralBuilder4SGTmcItem;
class CGTmcCountryFilter;
class CGTmcCountryFilterData;
class CGTmcService;
class CGTmcServiceItem;
class CGTmcWindowHandler;
class CGTmcWindowHandlerItem;
class CSegmentIdSet;
class CSegmentIdSetData;
class CTmcCarPosition;
class CTmcDelayEstimator;
class CTmcEventCollector;
class CTmcRouteList;
class CTmcRouteListItem;
class CTmcSharedMemory;
class CTmcSiriusStore;

class CGTmcCentralBuilder4SGTmc {
public:
    void vf24() __asm__("FUN_080ded6c");

    int m_0[3];
    int m_12;
    int m_16[6];
    CGTmcCentralBuilder4SGTmcItem *m_40;
};

class CGTmcCentralBuilder4SGTmcItem {
public:
    void doUpdate(int) __asm__("FUN_080d478c");
};

class CGTmcWindowHandler {
public:
    void vf18() __asm__("FUN_080e02ca");
    void vf4c() __asm__("FUN_080e0416");

    int m_0[29];
    CGTmcWindowHandlerItem *m_116;
};

class CGTmcWindowHandlerItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
};

class CTmcEventCollector {
public:
    void handleSend() __asm__("FUN_0825e9a0");
    bool send() __asm__("FUN_0825e7dc");

    int m_0[2];
    int m_8;
};

class CTmcRouteList {
public:
    void notify(int kind, int index, int message) __asm__("FUN_08265a54");

    int m_0;
    int m_4;
    CTmcRouteListItem *m_8;
};

class CTmcRouteListItem {
public:
    virtual void vf00();
};

class CTmcCarPosition {
public:
    int isTmcReady() __asm__("FUN_08267ff4");

    int m_0[6];
    int m_24;
};

class CTmcDelayEstimator {
public:
    int isTmcReady() __asm__("FUN_082680b4");
    int isTmcReady2() __asm__("FUN_08268100");

    short m_0;
    char m_2[2];
    int m_4;
};

class CTmcSiriusStore {
public:
    int store(int value) __asm__("FUN_0826f194");
    int doStore() __asm__("FUN_0826f120");

    int m_0;
    int m_4;
};

class CSegmentIdSetData {
public:
    int m_0[5];
    int m_20;
};

class CSegmentIdSet {
public:
    int handleAdd(CSegmentIdSetData *segmentIdSetData) __asm__("FUN_08270560");
    int add(const CSegmentIdSetData &id) __asm__("FUN_08270514");
};

class CGTmcCountryFilter {
public:
    bool vf64(CGTmcCountryFilterData *tmcCountryFilterData) __asm__("FUN_08d64360");

    int m_0[5];
    CTmcSharedMemory *m_20;
    int m_24;
    int m_28;
};

class CTmcSharedMemory {
public:
    int readField(unsigned offset, unsigned field) const __asm__("FUN_080f7f58");
};

class CGTmcCountryFilterData {
public:
    int m_0;
};

class CGTmcService {
public:
    void vf24() __asm__("FUN_093523c8");

    int m_0[3];
    int m_12;
    int m_16[6];
    CGTmcServiceItem *m_40;
};

class CGTmcServiceItem {
public:
    void doUpdate(int) __asm__("FUN_09349708");
};

int isTmcReady() __asm__("FUN_0826123c");

void CGTmcCentralBuilder4SGTmc::vf24()
{
    if (m_40)
        m_40->doUpdate(m_12);
}

void CGTmcWindowHandler::vf18()
{
    if (m_116)
        m_116->vf18();
}

void CGTmcWindowHandler::vf4c()
{
    if (m_116)
        m_116->vf4c();
}

void CTmcEventCollector::handleSend()
{
    if (m_8)
        send();
}

void CTmcRouteList::notify(int kind, int index, int message)
{
    if (m_4)
        m_8->vf00();
}

int CTmcCarPosition::isTmcReady()
{
    int result = -1;
    if (::isTmcReady())
        result = m_24;
    return result;
}

int CTmcDelayEstimator::isTmcReady()
{
    int result = 0;
    if (::isTmcReady())
        result = m_4;
    return result;
}

int CTmcDelayEstimator::isTmcReady2()
{
    int result = -1;
    if (::isTmcReady())
        result = m_0;
    return result;
}

int CTmcSiriusStore::store(int value)
{
    int value2 = m_4;
    m_4 = value;
    int value3 = doStore();
    if (!value3)
        m_4 = value2;
    return value3;
}

int CSegmentIdSet::handleAdd(CSegmentIdSetData *segmentIdSetData)
{
    switch (segmentIdSetData->m_20 & 128) {
    case 0:
        return add(*segmentIdSetData);
    }
    return 3;
}

bool CGTmcCountryFilter::vf64(CGTmcCountryFilterData *tmcCountryFilterData)
{
    if (!m_20)
        return false;
    return m_20->readField(tmcCountryFilterData->m_0, 13) == m_28;
}

void CGTmcService::vf24()
{
    if (m_40)
        m_40->doUpdate(m_12);
}
