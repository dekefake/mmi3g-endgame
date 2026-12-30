/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN16CMostDeviceBlockC2EhjPvS0_S0_=0x0808fc4c _ZTV26CEnhancedTestabilityDevice=0x095e10d8 _ZN26CEnhancedTestabilityDeviceC1EhjPvS0_S0_=0x0874d83c _ZN21CTestabilityFunction1C1Ev=0x0874d104 _ZN21CTestabilityFunction2C1Ev=0x0874d4f0 */
#pragma interface

#include "CPhonebookDeviceBlock.h"

class CTestabilityFunction1 : public CMostPropertyBase {
public:
    CTestabilityFunction1();

private:
    int m_data[130];
};

class CTestabilityFunction2 : public CMostPropertyBase {
public:
    CTestabilityFunction2();

private:
    int m_data[100];
};

class CEnhancedTestabilityDevice : public CMostDeviceBlock {
public:
    CEnhancedTestabilityDevice(unsigned char id, unsigned instance, void *device, void *client, void *existing);
    virtual ~CEnhancedTestabilityDevice();

private:
    void registerProperties(unsigned char id, void *existing) __asm__("FUN_0874d7f4");

    CTestabilityFunction1 m_function1;
    CTestabilityFunction2 m_function2;
};

CEnhancedTestabilityDevice::CEnhancedTestabilityDevice(unsigned char id, unsigned instance, void *device, void *client, void *existing)
    : CMostDeviceBlock(id, instance, device, client, existing)
{
    registerProperties(id, existing);
}
