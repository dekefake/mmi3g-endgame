/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN16CMostDeviceBlockC2EhjPvS0_S0_=0x0808fc4c _ZTV22CMicrophoneDeviceBlock=0x09976a94 _ZN22CMicrophoneDeviceBlockC1EhjPvS0_S0_=0x09003ba8 _ZN20CMicrophoneFunction1C1Ev=0x09003240 _ZN20CMicrophoneFunction2C1Ev=0x090034fc _ZN20CMicrophoneFunction3C1Ev=0x09003794 */
#pragma interface

#include "CPhonebookDeviceBlock.h"

class CMicrophoneFunction1 : public CMostPropertyBase {
public:
    CMicrophoneFunction1();

private:
    int m_data[94];
};

class CMicrophoneFunction2 : public CMostPropertyBase {
public:
    CMicrophoneFunction2();

private:
    int m_data[95];
};

class CMicrophoneFunction3 : public CMostPropertyBase {
public:
    CMicrophoneFunction3();

private:
    int m_data[100];
};

class CMicrophoneDeviceBlock : public CMostDeviceBlock {
public:
    CMicrophoneDeviceBlock(unsigned char id, unsigned instance, void *device, void *client, void *existing);
    virtual ~CMicrophoneDeviceBlock();

private:
    void registerProperties(unsigned char id, void *existing) __asm__("FUN_09003b54");

    CMicrophoneFunction1 m_function1;
    CMicrophoneFunction2 m_function2;
    CMicrophoneFunction3 m_function3;
};

CMicrophoneDeviceBlock::CMicrophoneDeviceBlock(unsigned char id, unsigned instance, void *device, void *client, void *existing)
    : CMostDeviceBlock(id, instance, device, client, existing)
{
    registerProperties(id, existing);
}
