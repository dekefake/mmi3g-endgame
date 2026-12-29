/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

class AMFMTunerEngineeringStubValueE;

class AMFMTunerEngineeringStubValueE {
public:
    AMFMTunerEngineeringStubValueE *assign(AMFMTunerEngineeringStubValueE *) __asm__("FUN_09074f9e");

    char m_0;
    char m_1;
    char m_pad2[2];
    int m_4;
    char m_8;
    char m_9;
    char m_pad10[2];
    int m_12;
    char m_16;
    char m_17;
    char m_pad18[2];
    int m_20;
    char m_24;
    char m_25;
    char m_pad26[2];
    int m_28;
    char m_32;
    char m_33;
    char m_pad34[2];
    int m_36;
};

AMFMTunerEngineeringStubValueE *AMFMTunerEngineeringStubValueE::assign(AMFMTunerEngineeringStubValueE *data)
{
    if (data != this) {
        m_0 = data->m_0;
        m_1 = data->m_1;
        m_4 = data->m_4;
        m_8 = data->m_8;
        m_9 = data->m_9;
        m_12 = data->m_12;
        m_16 = data->m_16;
        m_17 = data->m_17;
        m_20 = data->m_20;
        m_24 = data->m_24;
        m_25 = data->m_25;
        m_28 = data->m_28;
        m_32 = data->m_32;
        m_33 = data->m_33;
        m_36 = data->m_36;
    }
    return this;
}
