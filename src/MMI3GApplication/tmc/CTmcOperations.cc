/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGTmc50kmRadiusFilter;
class CGTmc50kmRadiusFilterItem;
class CGTmc50kmRadiusFilterItem2;
class CGTmcCentralBuilder;
class CGTmcCentralBuilderItem;
class CGTmcDCHelper;
class CGTmcDCHelperData;
class CGTmcDCHelperItem;
class CGTmcDataHandler;
class CTmcMessageMemory;
class CTmcRouteBudget;
class CTmcServiceTable;
class CTmcTrackLocationTables;
class CTmcVersionInfo;
class SArm;
class STmcRoutePosition;

class CGTmcCentralBuilder {
public:
    void vf14() __asm__("FUN_080df40c");

    int m_0;
    int m_4;
    CGTmcDataHandler *m_8;
    int m_12;
    CGTmcCentralBuilderItem *m_16;
};

class CGTmcDataHandler {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10(int);
    void clear() __asm__("FUN_080de7e4");
};

class CGTmcCentralBuilderItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
};

class CTmcMessageMemory {
public:
    void vf00(int value) __asm__("FUN_080f8d0c");
    void vf04(int value) __asm__("FUN_080f8d38");
    const void *at(unsigned offset) const __asm__("FUN_080dcebc");
};

class CGTmc50kmRadiusFilter {
public:
    void vf18(int value, int value2, int value3) __asm__("FUN_080f9fb0");
    void vf38() __asm__("FUN_080fa0b0");
    void vf4c(int value) __asm__("FUN_080fa350");

    int m_0[3];
    CGTmc50kmRadiusFilterItem *m_12;
    CGTmc50kmRadiusFilterItem2 *m_16;
};

class CGTmc50kmRadiusFilterItem {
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

class CGTmc50kmRadiusFilterItem2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(int, int, int);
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
    virtual void vf4c(int);
};

class SArm {
public:
};

class CTmcVersionInfo {
public:
    void load() __asm__("FUN_082585d4");

    int m_0;
    int m_4;
    SArm m_8;
    int m_12[5];
    SArm m_32;
    int m_36[121];
    int m_520;
};

class STmcRoutePosition {
public:
    int check() __asm__("FUN_08ecce40");
    int getNumber() __asm__("FUN_08ecd500");
};

class CTmcRouteBudget {
public:
    int getNumber() __asm__("FUN_082622bc");
};

class CTmcTrackLocationTables {
public:
    int tmcEventTextId() __asm__("FUN_08264590");
};

class CTmcServiceTable {
public:
    void reset() __asm__("FUN_0826e648");
    void clear() __asm__("FUN_0826e3d4");
    int verify() __asm__("FUN_0826e56c");

    int m_0;
};

class CGTmcDCHelperData {
public:
    int m_0[7];
    int m_28;
};

class CGTmcDCHelper {
public:
    void vf08(CGTmcDCHelperData *tmcDCHelperData) __asm__("FUN_08da5c34");
    void requestChangedMessages() __asm__("FUN_08da56e0");
    void responseGetMessages() __asm__("FUN_08da5830");

    int m_0[14];
    CGTmcDCHelperItem *m_56;
};

class CGTmcDCHelperItem {
public:
    int m_0[42];
    int m_168;
};

unsigned atomic_add_value(const void *, unsigned) __asm__("FUN_0804992c");
void *hbMemset(SArm *, int, unsigned) __asm__("FUN_0804b7cc");
void atomic_sub(const void *, unsigned) __asm__("FUN_0804bb68");
int doTmcEventTextId(unsigned short) __asm__("FUN_08264060");
unsigned short tmcEventTextId(const CTmcTrackLocationTables *) __asm__("FUN_08264534");
extern STmcRoutePosition tmcRoutePosition __asm__("d_09c90bc8");

void CGTmcCentralBuilder::vf14()
{
    if (m_8 && m_4) {
        m_8->clear();
        m_16->vf14();
        m_8->vf10(1);
    }
}

void CTmcMessageMemory::vf00(int value)
{
    const void *value2 = at(value);
    if (value2)
        atomic_sub(value2, 1);
}

void CTmcMessageMemory::vf04(int value)
{
    const void *value2 = at(value);
    if (value2)
        atomic_add_value(value2, 1);
}

void CGTmc50kmRadiusFilter::vf18(int value, int value2, int value3)
{
    if (m_12)
        m_12->vf18();
    if (m_16)
        m_16->vf18(value, value2, value3);
}

void CGTmc50kmRadiusFilter::vf38()
{
    if (m_12)
        m_12->vf38();
    if (m_16)
        m_16->vf38();
}

void CGTmc50kmRadiusFilter::vf4c(int value)
{
    if (m_12)
        m_12->vf4c();
    if (m_16)
        m_16->vf4c(value);
}

void CTmcVersionInfo::load()
{
    m_0 = 1;
    m_4 = 1;
    hbMemset(&m_8, 0, 24);
    hbMemset(&m_32, 0, 488);
    m_520 = 0;
}

int CTmcRouteBudget::getNumber()
{
    if (tmcRoutePosition.check())
        return 0;
    return tmcRoutePosition.getNumber();
}

int CTmcTrackLocationTables::tmcEventTextId()
{
    if (!this)
        return 0;
    unsigned short value = ::tmcEventTextId(this);
    if (!value)
        return 0;
    return doTmcEventTextId(value);
}

void CTmcServiceTable::reset()
{
    if (m_0 && !verify())
        clear();
}

void CGTmcDCHelper::vf08(CGTmcDCHelperData *tmcDCHelperData)
{
    if (tmcDCHelperData->m_28 != -2147483648) {
        if (tmcDCHelperData->m_28 == -1073741823 && m_56->m_168 == 2)
            requestChangedMessages();
    } else {
        responseGetMessages();
    }
}
