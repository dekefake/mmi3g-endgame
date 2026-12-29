/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGTmcTileUse;
class CRouteWay;
class CTmcRouteObserver;
class CTmcScoutTree;
class CTmcSelectionList;
class CTmcWayListener;

class CTmcScoutTree {
public:
    bool memcmp(const void *value) __asm__("FUN_0825743c");
};

class CTmcSelectionList {
public:
    bool getTaskId() __asm__("FUN_08261254");
};

class CTmcRouteObserver {
public:
    bool tmcTextSize() __asm__("FUN_08264060");
};

class CRouteWay {
public:
    int check() __asm__("FUN_08ecce40");
};

class CTmcWayListener {
public:
    int hasWay() __asm__("FUN_082bbee8");

    int m_0[26];
    CRouteWay m_104;
};

class CGTmcTileUse {
public:
    bool memcmp(const void *value) __asm__("FUN_093498cc");
};

int hbMemcmp(const void *, const void *, int) __asm__("FUN_0804b44c");
int tmcTextSize(CTmcRouteObserver *) __asm__("FUN_08264030");
int getTaskId() __asm__("FUN_08e87ff0");
extern int tmcProcess __asm__("d_09a32be8");

bool CTmcScoutTree::memcmp(const void *value)
{
    return !hbMemcmp(this, value, 2);
}

bool CTmcSelectionList::getTaskId()
{
    return ::getTaskId() == tmcProcess;
}

bool CTmcRouteObserver::tmcTextSize()
{
    return ::tmcTextSize(this) > 0;
}

int CTmcWayListener::hasWay()
{
    return !m_104.check();
}

bool CGTmcTileUse::memcmp(const void *value)
{
    return hbMemcmp(this, value, 5) > 0;
}
