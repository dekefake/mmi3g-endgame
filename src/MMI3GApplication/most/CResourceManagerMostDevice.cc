/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN16CMostDeviceBlockC2EhjPvS0_S0_=0x0808fc4c _ZTV26CResourceManagerMostDevice=0x099856e8 _ZN26CResourceManagerMostDeviceC1EhjPvS0_S0_=0x0904e17c _ZN18CResourceFunction1C1Ev=0x0904d130 _ZN18CResourceFunction2C1Ev=0x0904d52c _ZN18CResourceFunction3C1Ev=0x0904d830 _ZN18CResourceFunction4C1Ev=0x0904db3c _ZN18CResourceFunction5C1Ev=0x0904ddd0 */
#pragma interface

#include "CPhonebookDeviceBlock.h"

class CResourceFunction1 : public CMostPropertyBase {
public:
    CResourceFunction1();

private:
    int m_data[129];
};

class CResourceFunction2 : public CMostPropertyBase {
public:
    CResourceFunction2();

private:
    int m_data[100];
};

class CResourceFunction3 : public CMostPropertyBase {
public:
    CResourceFunction3();

private:
    int m_data[101];
};

class CResourceFunction4 : public CMostPropertyBase {
public:
    CResourceFunction4();

private:
    int m_data[95];
};

class CResourceFunction5 : public CMostPropertyBase {
public:
    CResourceFunction5();

private:
    int m_data[100];
};

class CResourceManagerMostDevice : public CMostDeviceBlock {
public:
    CResourceManagerMostDevice(unsigned char id, unsigned instance, void *device, void *client, void *existing);
    virtual ~CResourceManagerMostDevice();

private:
    void registerProperties(unsigned char id, void *existing) __asm__("FUN_0904e110");

    CResourceFunction1 m_function1;
    CResourceFunction2 m_function2;
    CResourceFunction3 m_function3;
    CResourceFunction4 m_function4;
    CResourceFunction5 m_function5;
};

CResourceManagerMostDevice::CResourceManagerMostDevice(unsigned char id, unsigned instance, void *device, void *client, void *existing)
    : CMostDeviceBlock(id, instance, device, client, existing)
{
    registerProperties(id, existing);
}
