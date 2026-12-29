/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CTunerStationC1ERKS_=0x08f6ca60 _ZN9CHBStringC1ERKS_=0x08078b38 */

class CHBString {
public:
    CHBString(const CHBString &other);

private:
    const char *m_text;
};

class CTunerStation {
public:
    CTunerStation(const CTunerStation &other);

private:
    int m_frequency;
    int m_programId;
    int m_8;
    int m_12;
    int m_index;
    CHBString m_name;
    unsigned char m_type;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
};

CTunerStation::CTunerStation(const CTunerStation &other)
    : m_frequency(other.m_frequency), m_programId(other.m_programId), m_8(other.m_8), m_12(other.m_12),
      m_index(other.m_index), m_name(other.m_name), m_type(other.m_type), m_28(other.m_28), m_32(other.m_32),
      m_36(other.m_36), m_40(other.m_40), m_44(other.m_44)
{
}
