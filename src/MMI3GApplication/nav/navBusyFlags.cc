/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSpeechBusyFlag {
public:
    void set() __asm__("FUN_082f9216");
    void clear() __asm__("FUN_082f922e");

private:
    int m_0[3];
    int m_isSet;
};

class CDatabaseBusyFlag {
public:
    void set() __asm__("FUN_08ec1c78");
    void clear() __asm__("FUN_08ec1c90");

private:
    int m_0[3];
    int m_isSet;
};

class CTripBusyFlag {
public:
    void set() __asm__("FUN_08f3e6e6");
    void clear() __asm__("FUN_08f3e6fe");

private:
    int m_0[3];
    int m_isSet;
};

class CConsoleBusyFlag {
public:
    void set() __asm__("FUN_08f4ac44");
    void clear() __asm__("FUN_08f4ac5c");

private:
    int m_0[3];
    int m_isSet;
};

void CSpeechBusyFlag::set()
{
    if (!m_isSet)
        m_isSet = 1;
}

void CSpeechBusyFlag::clear()
{
    if (m_isSet)
        m_isSet = 0;
}

void CDatabaseBusyFlag::set()
{
    if (!m_isSet)
        m_isSet = 1;
}

void CDatabaseBusyFlag::clear()
{
    if (m_isSet)
        m_isSet = 0;
}

void CTripBusyFlag::set()
{
    if (!m_isSet)
        m_isSet = 1;
}

void CTripBusyFlag::clear()
{
    if (m_isSet)
        m_isSet = 0;
}

void CConsoleBusyFlag::set()
{
    if (!m_isSet)
        m_isSet = 1;
}

void CConsoleBusyFlag::clear()
{
    if (m_isSet)
        m_isSet = 0;
}
