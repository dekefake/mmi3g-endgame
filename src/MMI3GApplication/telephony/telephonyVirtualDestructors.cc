/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN9CHBStringD1Ev=0x08077774 _ZN14CCallListIndexD1Ev=0x084bea9c _ZTV12SGDeviceData=0x0970ceac _ZN12SGDeviceDataD0Ev=0x089a2448 _ZN12SGDeviceDataD1Ev=0x0897e348 _ZN23SGDeviceDataPrimaryBaseD2Ev=0x08fde9c4 */
#pragma interface

class CHBString {
public:
    ~CHBString();
    char m_0;
};

class CCallListIndex {
public:
    ~CCallListIndex();
    char m_0;
};

class SGDeviceDataPrimaryBase {
public:
    virtual ~SGDeviceDataPrimaryBase();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    char m_bpad[12];
};

class SGDeviceDataSecondaryBase {
public:
    virtual void secVf0();
};

class SGDeviceData : public SGDeviceDataPrimaryBase, public SGDeviceDataSecondaryBase {
public:
    virtual ~SGDeviceData();
    char m_pad20[12];
    CCallListIndex m_32;
    char m_pad33[15];
    CHBString m_48;
};

SGDeviceData::~SGDeviceData()
{
}
