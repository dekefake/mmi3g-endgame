/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CBrowserCountersValue {
public:
    CBrowserCountersValue &operator=(const CBrowserCountersValue &other) __asm__("FUN_08f66216");

private:
    int m_0;
    int m_4;
    int m_8;
};

class CBrowserSelectionValue {
public:
    CBrowserSelectionValue &operator=(const CBrowserSelectionValue &other) __asm__("FUN_08f667fe");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

class CBrowserBarConfigValue {
public:
    CBrowserBarConfigValue &operator=(const CBrowserBarConfigValue &other) __asm__("FUN_08f6691a");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CSGBrowserWindow {
public:
    CSGBrowserWindow &operator=(const CSGBrowserWindow &other) __asm__("FUN_08f66b9c");

private:
    int m_0;
    int m_4;
};

class CSGBrowserSelection {
public:
    CSGBrowserSelection &operator=(const CSGBrowserSelection &other) __asm__("FUN_08f66bee");

private:
    int m_0;
    int m_4;
};

CBrowserCountersValue &CBrowserCountersValue::operator=(const CBrowserCountersValue &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
    }
    return *this;
}

CBrowserSelectionValue &CBrowserSelectionValue::operator=(const CBrowserSelectionValue &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
        m_20 = other.m_20;
        m_24 = other.m_24;
        m_28 = other.m_28;
        m_32 = other.m_32;
    }
    return *this;
}

CBrowserBarConfigValue &CBrowserBarConfigValue::operator=(const CBrowserBarConfigValue &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
    }
    return *this;
}

CSGBrowserWindow &CSGBrowserWindow::operator=(const CSGBrowserWindow &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

CSGBrowserSelection &CSGBrowserSelection::operator=(const CSGBrowserSelection &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}
