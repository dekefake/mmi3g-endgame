/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x09464ab0 .LC1=0x09464ab8 */
class CGrmRouteInfo;
class CLaneSetManeuverRecord;
class CNameList;
class CNavCoreMutex;
class CNavCoreMutexElement;
class CNavDatabaseRecord;
class CNavMessageHandlers;
class CNavMessageQueue;
class CNavParameterView;
class CNavSubSystemBaseConfig;
class CNavigationOptions;
class CRGWidgetScreen;
class CRouteCalculator;
class CStateNames;
class SNameListEntry;

class CNavSubSystemBaseConfig {
public:
    static int value(int value) __asm__("FUN_08180e88");
};

class CNavMessageQueue {
public:
    static int align(int value) __asm__("FUN_081fb6e4");
};

class CGrmRouteInfo {
public:
    static int end(int value) __asm__("FUN_0820ab1e");
};

class SNameListEntry {
public:
    int m_0;
};

class CNameList {
public:
    SNameListEntry &doNameId(unsigned index) __asm__("FUN_082266e0");

    int m_0;
    SNameListEntry m_4[1];
};

class CNavigationOptions {
public:
    int value(int value) __asm__("FUN_0829adc0");
};

class CRGWidgetScreen {
public:
    static bool isState(CRGWidgetScreen *rGWidgetScreen) __asm__("FUN_082a4720");

    int m_0[3];
    signed char m_12;
};

class CStateNames {
public:
    static const char *value(int value) __asm__("FUN_082b66bc");
};

class CRouteCalculator {
public:
    static int value(int value) __asm__("FUN_082c0334");
};

class CLaneSetManeuverRecord {
public:
    int value(int value) __asm__("FUN_082d19fc");
};

class CNavParameterView {
public:
    static bool isState(int value) __asm__("FUN_08e9f004");
};

class CNavMessageHandlers {
public:
    static int bits(int value, int value2) __asm__("FUN_08ead3b0");
};

class CNavDatabaseRecord {
public:
    static bool isState(int value) __asm__("FUN_08eb19bc");
};

class CNavCoreMutexElement {
public:
    char m_0[1];
};

class CNavCoreMutex {
public:
    static CNavCoreMutexElement *at(CNavCoreMutexElement *value, int value2) __asm__("FUN_08ec5778");
};

extern int s_navSubSystemBaseConfigTable[] __asm__("d_09a3208c");
extern unsigned mcDefaultLevel __asm__("d_09a324a8");
extern int s_navigationOptionsTable[] __asm__("d_09a32d4c");
extern int s_laneSetManeuverRecordTable[] __asm__("d_09a32f50");

int CNavSubSystemBaseConfig::value(int value)
{
    return s_navSubSystemBaseConfigTable[(signed char)value] != -1 ? s_navSubSystemBaseConfigTable[(signed char)value] : mcDefaultLevel;
}

int CNavMessageQueue::align(int value)
{
    return (value + 3) & -4;
}

int CGrmRouteInfo::end(int value)
{
    return value + 284;
}

SNameListEntry &CNameList::doNameId(unsigned index)
{
    return m_4[index];
}

int CNavigationOptions::value(int value)
{
    return s_navigationOptionsTable[value];
}

bool CRGWidgetScreen::isState(CRGWidgetScreen *rGWidgetScreen)
{
    if (!rGWidgetScreen)
        return false;
    return rGWidgetScreen->m_12 <= 1;
}

const char *CStateNames::value(int value)
{
    return value == 1 ? "REQUEST" : "NO_REQUEST";
}

int CRouteCalculator::value(int value)
{
    return ((unsigned)((value * 82) + 4100) >> 13) * 100;
}

int CLaneSetManeuverRecord::value(int value)
{
    return s_laneSetManeuverRecordTable[value];
}

bool CNavParameterView::isState(int value)
{
    return (unsigned)(value - 1) <= 1;
}

int CNavMessageHandlers::bits(int value, int value2)
{
    return value & value2;
}

bool CNavDatabaseRecord::isState(int value)
{
    return value == 2;
}

CNavCoreMutexElement *CNavCoreMutex::at(CNavCoreMutexElement *value, int value2)
{
    return !value ? value : &value[value2];
}
