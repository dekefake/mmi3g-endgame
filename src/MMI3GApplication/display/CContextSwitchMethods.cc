/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SDisplayMapEntry;
class SDisplayableMapEntry;

class CContextSwitch {
public:
    void reset(int force) __asm__("FUN_085e6b80");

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

class CDisplay {
public:
    int m_0;
};

class CDisplayContext {
public:
    int m_0;
};

class CDisplayContextEntry {
public:
    int m_0;
    CDisplayContext m_4;
};

class CDisplayContextMap {
public:
    CDisplayContextEntry &entryAt(int index) __asm__("FUN_085e7678");
    CDisplayContext &at(int index) __asm__("FUN_085e76b0");
};

class CDisplayManagementDevCtrl {
public:
    void internalSwitchContext(const int &context, const int &display, const int &response) __asm__("FUN_085ea5bc");
    void switchContext(const int &context, const int &display, const int &response) __asm__("FUN_085eacf4");
};

class CDisplayMap {
public:
    SDisplayMapEntry &doAt(int index) __asm__("FUN_085e7718");
    CDisplay &at(int index) __asm__("FUN_085e7750");
};

class CDisplayable {
public:
    int m_0;
};

class CDisplayableMap {
public:
    SDisplayableMapEntry &doAt(int index) __asm__("FUN_085e76c8");
    CDisplayable &at(int index) __asm__("FUN_085e7700");
};

class SDisplayMapEntry {
public:
    int m_0;
    CDisplay m_4;
};

class SDisplayableMapEntry {
public:
    int m_0;
    CDisplayable m_4;
};

void CContextSwitch::reset(int force)
{
    m_4 = 0;
    m_8 = -1;
    m_12 = -1;
    m_16 = -1;
    m_20 = -1;
    m_24 = 0;
    m_28 = 0;
    m_32 = 0;
    m_36 = force;
}

CDisplayContext &CDisplayContextMap::at(int index)
{
    return entryAt(index).m_4;
}

CDisplayable &CDisplayableMap::at(int index)
{
    return doAt(index).m_4;
}

CDisplay &CDisplayMap::at(int index)
{
    return doAt(index).m_4;
}

void CDisplayManagementDevCtrl::switchContext(const int &context, const int &display, const int &response)
{
    internalSwitchContext(context, display, response);
}
