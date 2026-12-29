/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBFunctionMask {
public:
    int isSet(int bit) const __asm__("FUN_0809b520");
    void set(int bit) __asm__("FUN_0809b566");

    int m_0[9];
};

class CHBParaValue {
public:
    int setValue(int value) __asm__("FUN_0809d088");

    int m_0[1];
};

class CTvhi01StartMethod {
public:
    int setParameter0(int value) __asm__("FUN_08fa8ff8");

    int m_0[83];
    CHBFunctionMask m_startMask;
    int m_368[16];
    CHBParaValue m_432;
};

int CTvhi01StartMethod::setParameter0(int value)
{
    int changed = m_432.setValue(value);
    if (!m_startMask.isSet(0) && changed)
        m_startMask.set(0);
    return changed;
}
