/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRGWidgetCollector;
class CSpeechTarget;
class CSymbolKinds;

class CLaneConnections {
public:
    unsigned doSize() const __asm__("FUN_082bc3dc");
    unsigned size() const __asm__("FUN_082bc3f0");
};

class CLaneSymbols {
public:
    unsigned int doCount() const __asm__("FUN_082bd450");
    unsigned int count() const __asm__("FUN_082bd464");
};

class CLaneWidgetData {
public:
    void setKinds(const CSymbolKinds &kinds) __asm__("FUN_08289b54");

    int m_0;
};

class CLaneWidget {
public:
    void setKinds(const CSymbolKinds &kinds) __asm__("FUN_082bc9f0");

    int m_0[3547];
    CLaneWidgetData m_kinds;
};

class CManeuverItem {
public:
    int number() __asm__("FUN_082bc7e6");

    int m_0;
    short m_number;
};

class CManeuverWidgetData {
public:
    void setTarget(CSpeechTarget *target) __asm__("FUN_082bd6c8");

    int m_0;
};

class CManeuverWidget {
public:
    void setTarget(CSpeechTarget *target) __asm__("FUN_082bd2b0");

    int m_0[183];
    CManeuverWidgetData m_target;
};

class CPackedSymbols {
public:
    void clear() __asm__("FUN_082bc2c8");

    int m_0[33];
    int m_132;
};

class CRGDataPoolLockData {
public:
    void construct() __asm__("FUN_082bf634");

    int m_0;
};

class CRGDataPoolLock {
public:
    void construct() __asm__("FUN_082bf6dc");

    int m_0;
    CRGDataPoolLockData m_4;
    int m_8[43];
    int m_180;
};

class CRGWidgetList {
public:
    unsigned int doCount() const __asm__("FUN_082bf490");
    unsigned int count() const __asm__("FUN_082bf5b8");
};

class CRGWidgetScreenData {
public:
    void setWidgets(const CRGWidgetCollector &widgets) __asm__("FUN_082bf748");

    int m_0;
};

class CRGWidgetScreen {
public:
    void setWidgets(const CRGWidgetCollector &widgets) __asm__("FUN_082bf77c");

    int m_0;
    CRGWidgetScreenData m_widgets;
};

class CTmcWayListenerData {
public:
    int currentEta() __asm__("FUN_082bbc4c");
    unsigned char wayFlags() __asm__("FUN_082bbc5c");

    int m_0;
};

class CTmcWayListener {
public:
    int currentEta() __asm__("FUN_082bbe30");
    unsigned char wayFlags() __asm__("FUN_082bbe68");
    void start() __asm__("FUN_082bbfe8");

    int m_0[252];
    CTmcWayListenerData m_currentEta;
};

class CWayMeasure {
public:
    void clear() __asm__("FUN_082bbb82");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

void CWayMeasure::clear()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_32 = 0;
    m_36 = 5;
}

int CTmcWayListener::currentEta()
{
    return m_currentEta.currentEta();
}

unsigned char CTmcWayListener::wayFlags()
{
    return m_currentEta.wayFlags();
}

void CTmcWayListener::start()
{
}

void CPackedSymbols::clear()
{
    m_132 = 0;
}

unsigned CLaneConnections::size() const
{
    return doSize();
}

int CManeuverItem::number()
{
    return m_number;
}

void CLaneWidget::setKinds(const CSymbolKinds &kinds)
{
    m_kinds.setKinds(kinds);
}

void CManeuverWidget::setTarget(CSpeechTarget *target)
{
    m_target.setTarget(target);
}

unsigned int CLaneSymbols::count() const
{
    return doCount();
}

unsigned int CRGWidgetList::count() const
{
    return doCount();
}

void CRGDataPoolLock::construct()
{
    m_0 = 0;
    m_4.construct();
    m_180 = 1;
}

void CRGWidgetScreen::setWidgets(const CRGWidgetCollector &widgets)
{
    m_widgets.setWidgets(widgets);
}
