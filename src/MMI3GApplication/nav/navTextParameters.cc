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

class CNavStartMethod {
public:
    int setParameter0(const CHBString &value) __asm__("FUN_08da06a4");

    int m_0[83];
    CHBFunctionMask m_startMask;
    int m_368[16];
    CHBParaString m_432;
};

int CNavStartMethod::setParameter0(const CHBString &value)
{
    int changed = m_432.setValueString(value);
    if (!m_startMask.isSet(0) && changed)
        m_startMask.set(0);
    return changed;
}
