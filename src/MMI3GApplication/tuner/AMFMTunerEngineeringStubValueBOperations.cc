/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

class AMFMTunerEngineeringStubValueB;

class AMFMTunerEngineeringStubValueB {
public:
    AMFMTunerEngineeringStubValueB *assign(AMFMTunerEngineeringStubValueB *) __asm__("FUN_09074b7c");

    char m_0;
    char m_1;
    char m_2;
    char m_pad3[1];
    int m_4;
    int m_8;
    int m_12;
};

AMFMTunerEngineeringStubValueB *AMFMTunerEngineeringStubValueB::assign(AMFMTunerEngineeringStubValueB *data)
{
    if (data != this) {
        m_0 = data->m_0;
        m_1 = data->m_1;
        m_2 = data->m_2;
        m_4 = data->m_4;
        m_8 = data->m_8;
        m_12 = data->m_12;
    }
    return this;
}
