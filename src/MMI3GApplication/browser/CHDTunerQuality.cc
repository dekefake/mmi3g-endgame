/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHDTunerQualityBase {
public:
    CHDTunerQualityBase &operator=(const CHDTunerQualityBase &other)
    {
        m_value = other.m_value;
        m_flag = other.m_flag;
        return *this;
    }

    int m_value;
    signed char m_flag;
};

class CHDTunerQuality : public CHDTunerQualityBase {
public:
    CHDTunerQuality &operator=(CHDTunerQuality &hdTunerQuality) __asm__("FUN_08f6c4fe");

    int m_value2;
    int m_value3;
    int m_value4;
    int m_value5;
    signed char m_flag2;
    signed char m_flag3;
    signed char m_flag4;
    short m_value6;
};

CHDTunerQuality &CHDTunerQuality::operator=(CHDTunerQuality &hdTunerQuality)
{
    if (&hdTunerQuality != this) {
        CHDTunerQualityBase::operator=(hdTunerQuality);
        m_value2 = hdTunerQuality.m_value2;
        m_value3 = hdTunerQuality.m_value3;
        m_value4 = hdTunerQuality.m_value4;
        m_value5 = hdTunerQuality.m_value5;
        m_flag2 = hdTunerQuality.m_flag2;
        m_flag3 = hdTunerQuality.m_flag3;
        m_flag4 = hdTunerQuality.m_flag4;
        m_value6 = hdTunerQuality.m_value6;
    }
    return *this;
}
