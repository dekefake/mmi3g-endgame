/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CAmpBits {
public:
    void set(int) __asm__("FUN_0809b566");
};

class CChangeFlags : public CAmpBits {
public:
    int isSet(int) __asm__("FUN_0809b520");
};

class CNavExDateTimeLogdevFunction {
public:
    int prepare() __asm__("FUN_08189768");

    int m_pad[97];
    CChangeFlags m_changeFlags;
};

class CNavExPositionSettingLogdevFunction {
public:
    int prepare() __asm__("FUN_0818b008");

    int m_pad[97];
    CChangeFlags m_changeFlags;
};

class CGNavDevRouteCalculation {
public:
    int prepare() __asm__("FUN_081a3b88");

    int m_pad[86];
    CChangeFlags m_changeFlags;
};

class CNavigationProperty43bData {
public:
    int m_pad[97];
    CChangeFlags m_changeFlags;
};

int set(CNavigationProperty43bData *navigationProperty43bData) __asm__("FUN_08188bcc");

int set(CNavigationProperty43bData *navigationProperty43bData)
{
    if (!navigationProperty43bData->m_changeFlags.isSet(0))
        navigationProperty43bData->m_changeFlags.set(0);
    if (!navigationProperty43bData->m_changeFlags.isSet(1))
        navigationProperty43bData->m_changeFlags.set(1);
    return 1;
}

int CNavExDateTimeLogdevFunction::prepare()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    if (!m_changeFlags.isSet(2))
        m_changeFlags.set(2);
    if (!m_changeFlags.isSet(3))
        m_changeFlags.set(3);
    if (!m_changeFlags.isSet(4))
        m_changeFlags.set(4);
    if (!m_changeFlags.isSet(5))
        m_changeFlags.set(5);
    if (!m_changeFlags.isSet(6))
        m_changeFlags.set(6);
    if (!m_changeFlags.isSet(7))
        m_changeFlags.set(7);
    if (!m_changeFlags.isSet(8))
        m_changeFlags.set(8);
    if (!m_changeFlags.isSet(9))
        m_changeFlags.set(9);
    if (!m_changeFlags.isSet(10))
        m_changeFlags.set(10);
    if (!m_changeFlags.isSet(11))
        m_changeFlags.set(11);
    if (!m_changeFlags.isSet(12))
        m_changeFlags.set(12);
    if (!m_changeFlags.isSet(13))
        m_changeFlags.set(13);
    return 1;
}

int CNavExPositionSettingLogdevFunction::prepare()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    if (!m_changeFlags.isSet(2))
        m_changeFlags.set(2);
    if (!m_changeFlags.isSet(3))
        m_changeFlags.set(3);
    if (!m_changeFlags.isSet(4))
        m_changeFlags.set(4);
    return 1;
}

int CGNavDevRouteCalculation::prepare()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    return 1;
}
