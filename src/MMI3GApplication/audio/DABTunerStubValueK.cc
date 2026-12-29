/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class DABTunerStubValueKBase {
public:
    DABTunerStubValueKBase &operator=(const DABTunerStubValueKBase &other)
    {
        m_value = other.m_value;
        m_value2 = other.m_value2;
        return *this;
    }

    int m_value;
    short m_value2;
};

class DABTunerStubValueK : public DABTunerStubValueKBase {
public:
    DABTunerStubValueK &operator=(DABTunerStubValueK &dabTunerStubValueK) __asm__("FUN_09076800");

    int m_value3;
    int m_value4;
    int m_value5;
    int m_value6;
    int m_value7;
    int m_value8;
    int m_value9;
    int m_value10;
};

DABTunerStubValueK &DABTunerStubValueK::operator=(DABTunerStubValueK &dabTunerStubValueK)
{
    if (&dabTunerStubValueK != this) {
        DABTunerStubValueKBase::operator=(dabTunerStubValueK);
        m_value3 = dabTunerStubValueK.m_value3;
        m_value4 = dabTunerStubValueK.m_value4;
        m_value5 = dabTunerStubValueK.m_value5;
        m_value6 = dabTunerStubValueK.m_value6;
        m_value7 = dabTunerStubValueK.m_value7;
        m_value8 = dabTunerStubValueK.m_value8;
        m_value9 = dabTunerStubValueK.m_value9;
        m_value10 = dabTunerStubValueK.m_value10;
    }
    return *this;
}
