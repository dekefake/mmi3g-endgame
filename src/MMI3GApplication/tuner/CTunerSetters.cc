/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class AMFMTunerEngineeringStubValueD;

class AMFMTunerEngineeringStubValueD {
public:
    AMFMTunerEngineeringStubValueD &operator=(const AMFMTunerEngineeringStubValueD &other) __asm__("FUN_09074cdc");

    signed char m_0;
    char m_1[3];
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    signed char m_20;
    signed char m_21;
    signed char m_22;
    char m_23;
    short m_24;
};

AMFMTunerEngineeringStubValueD &AMFMTunerEngineeringStubValueD::operator=(const AMFMTunerEngineeringStubValueD &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
        m_20 = other.m_20;
        m_21 = other.m_21;
        m_22 = other.m_22;
        m_24 = other.m_24;
    }
    return *this;
}
