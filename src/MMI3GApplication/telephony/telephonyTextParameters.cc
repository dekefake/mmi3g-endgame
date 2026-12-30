/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBFunctionMask {
public:
    int isSet(int bit) const __asm__("FUN_0809b520");
    void set(int bit) __asm__("FUN_0809b566");

    int m_0[9];
};

class CHBString;

class CHBParaString {
public:
    int setValueString(const CHBString &value) __asm__("FUN_08c57c08");

    int m_0[1];
};

class CTelephonyStartMethod {
public:
    int setParameter3(const CHBString &value) __asm__("FUN_08413840");
    int setParameter32(const CHBString &value) __asm__("FUN_084139f8");
    int setParameter1(const CHBString &value) __asm__("FUN_08415a10");
    int setParameter12(const CHBString &value) __asm__("FUN_08415ac0");
    int setParameter2(const CHBString &value) __asm__("FUN_08415b18");

    int m_0[83];
    CHBFunctionMask m_startMask;
    int m_368[21];
    CHBParaString m_452;
    CHBParaString m_456;
    int m_460[4];
    CHBParaString m_476;
    int m_480[6];
    CHBParaString m_504;
};

int CTelephonyStartMethod::setParameter3(const CHBString &value)
{
    int changed = m_476.setValueString(value);
    if (!m_startMask.isSet(3) && changed)
        m_startMask.set(3);
    return changed;
}

int CTelephonyStartMethod::setParameter32(const CHBString &value)
{
    int changed = m_452.setValueString(value);
    if (!m_startMask.isSet(3) && changed)
        m_startMask.set(3);
    return changed;
}

int CTelephonyStartMethod::setParameter1(const CHBString &value)
{
    int changed = m_456.setValueString(value);
    if (!m_startMask.isSet(1) && changed)
        m_startMask.set(1);
    return changed;
}

int CTelephonyStartMethod::setParameter12(const CHBString &value)
{
    int changed = m_456.setValueString(value);
    if (!m_startMask.isSet(1) && changed)
        m_startMask.set(1);
    return changed;
}

int CTelephonyStartMethod::setParameter2(const CHBString &value)
{
    int changed = m_504.setValueString(value);
    if (!m_startMask.isSet(2) && changed)
        m_startMask.set(2);
    return changed;
}
