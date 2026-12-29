/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN9CBTDeviceC1Ev=0x08f6e968 _ZN9CBTDeviceD1Ev=0x08f6e730 */

class CBTDevice;
class CHistItem0;
class CarServiceStubValueA;

class CBTDevice {
public:
    CBTDevice();
    ~CBTDevice();
    int operator=(const CBTDevice &) __asm__("FUN_08f6e78c");

    int m_pad0[5];
};

class CHistItem0 : public CBTDevice {
public:
    CHistItem0 *setDev() __asm__("FUN_08f6eac4");
};

class CarServiceStubValueA {
public:
    CarServiceStubValueA *assign(CarServiceStubValueA *) __asm__("FUN_0915fbc8");

    char m_0;
    char m_1;
    char m_pad2[2];
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
};

CHistItem0 *CHistItem0::setDev()
{
    CBTDevice device;
    *(CBTDevice *)this = device;
    return this;
}

CarServiceStubValueA *CarServiceStubValueA::assign(CarServiceStubValueA *data)
{
    if (data != this) {
        m_0 = data->m_0;
        m_1 = data->m_1;
        m_4 = data->m_4;
        m_8 = data->m_8;
        m_12 = data->m_12;
        m_16 = data->m_16;
        m_20 = data->m_20;
        m_24 = data->m_24;
        m_28 = data->m_28;
        m_32 = data->m_32;
        m_36 = data->m_36;
        m_40 = data->m_40;
        m_44 = data->m_44;
        m_48 = data->m_48;
        m_52 = data->m_52;
    }
    return this;
}
