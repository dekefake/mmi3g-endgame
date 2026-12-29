/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class SData;

class SData2 {
public:
    int m_0;
};

class CGNavDevMachine {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c(int);
    virtual void vf40();
    virtual void vf44();
    virtual void vf48(int);
    void onConnected(int, int, int) __asm__("FUN_08d84a5c");
    void onConnected2(int value, int value2, int value3) __asm__("FUN_08d90c4c");
    void reset() __asm__("FUN_08d848f8");
    int notify(int, int) __asm__("FUN_08d68860");
    void reset2() __asm__("FUN_08d91c04");
    void onConnected3(int value, int value2, int value3) __asm__("FUN_08d91c54");
    int onConnected4(int value, int value2, int value3) __asm__("FUN_08d94040");
    SData *controller() __asm__("FUN_08d6889c");
    int controller2() __asm__("FUN_08d95d80");
    void onConnected5(int value, int value2, int value3) __asm__("FUN_08d9f640");
    int value() const __asm__("FUN_08d91b30");

    char m_unused4[48];
    int m_52;
    SData2 m_56;
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual void vfbc();
    virtual void vfc0();
    virtual void vfc4();
    virtual void vfc8();
    virtual void vfcc();
    virtual void vfd0();
    virtual void vfd4();
    virtual void vfd8();
    virtual void vfdc();
    virtual void vfe0();
    virtual void vfe4();
    virtual void vfe8();
    virtual void vfec();
    virtual void vff0();
    virtual void vff4();
    virtual void vff8();
    virtual void vffc();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108();
    virtual void vf10c();
    virtual void vf110();
    virtual void vf114();
    virtual void vf118();
    virtual void vf11c();
    virtual void vf120();
    virtual void vf124();
    virtual void vf128();
    virtual void vf12c();
    virtual void vf130();
    virtual void vf134();
    virtual void vf138();
    virtual void vf13c();
    virtual void vf140();
    virtual void vf144();
    virtual void vf148();
    virtual void vf14c();
    virtual void vf150();
    virtual void vf154();
    virtual void vf158();
    virtual void vf15c();
    virtual void vf160();
    virtual void vf164();
    virtual void vf168();
    virtual void vf16c();
    virtual void vf170();
    virtual void vf174();
    virtual void vf178(SData2 *);
};

int handle(CGNavDevMachine *) __asm__("FUN_08d84a70");

void CGNavDevMachine::onConnected2(int value, int value2, int value3)
{
    onConnected(value, value2, value3);
    vf3c(1);
}

void CGNavDevMachine::reset2()
{
    reset();
    notify(579, 0);
    notify(3907, 0);
    notify(1092, 0);
    vf3c(0);
}

void CGNavDevMachine::onConnected3(int value, int value2, int value3)
{
    onConnected(value, value2, value3);
    vf3c(1);
}

int CGNavDevMachine::onConnected4(int value, int value2, int value3)
{
    onConnected(value, value2, value3);
    notify(3429, 0);
    notify(608, 0);
    notify(611, 0);
    return notify(3428, 0);
}

int CGNavDevMachine::controller2()
{
    m_52 = 0;
    vf48(0);
    vf3c(0);
    m_56.m_0 = 3;
    SData *data = controller();
    data->vf178(&m_56);
    return handle(this);
}

void CGNavDevMachine::onConnected5(int value, int value2, int value3)
{
    onConnected(value, value2, value3);
    vf3c(1);
}

int CGNavDevMachine::value() const
{
    return 100;
}
