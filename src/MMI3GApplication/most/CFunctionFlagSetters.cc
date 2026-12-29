/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBFunctionMask {
public:
    int isSet(int bit) const __asm__("FUN_0809b520");
    void set(int bit) __asm__("FUN_0809b566");

private:
    int m_0[3];
};

class CHBParaBitField {
public:
    int setBit(int bit, int value) __asm__("FUN_08c58710");

private:
    int m_0[4];
};

class CHBParaTag {
public:
    int setValue(unsigned char value) __asm__("FUN_0809d088");

private:
    int m_0[6];
};

class CMostBitFieldMethod {
public:
    int clearBit(int bit) __asm__("FUN_08fecf4c");

private:
    int m_0[67];
    CHBFunctionMask m_startMask;
    int m_280[54];
    CHBParaBitField m_bits;
};

class CViewActivationMethod {
public:
    int activate() __asm__("FUN_08764fa4");

private:
    int m_0[97];
    CHBFunctionMask m_startMask;
};

class CCarTagMethod {
public:
    int setFirstTag(int value) __asm__("FUN_0885b3d4");
    int setSecondTag(int value) __asm__("FUN_0885b418");

private:
    int m_0[94];
    CHBFunctionMask m_startMask;
    int m_388[9];
    CHBParaTag m_firstTag;
    CHBParaTag m_secondTag;
};

int CMostBitFieldMethod::clearBit(int bit)
{
    int changed = 0;
    if (m_bits.setBit(bit, 0)) {
        m_startMask.set(1);
        changed = 1;
    }
    return changed;
}

int CViewActivationMethod::activate()
{
    int changed = 0;
    if (!m_startMask.isSet(1)) {
        m_startMask.set(1);
        changed = 1;
    }
    return changed;
}

int CCarTagMethod::setFirstTag(int value)
{
    int changed = m_firstTag.setValue(value);
    if (changed)
        m_startMask.set(0);
    return changed;
}

int CCarTagMethod::setSecondTag(int value)
{
    int changed = m_secondTag.setValue(value);
    if (changed)
        m_startMask.set(1);
    return changed;
}
