/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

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
    virtual void vf48();
    virtual void vf4c();
    int reset() __asm__("FUN_08d848f8");
    int reset2() __asm__("FUN_08d956f8");
    void onConnected() __asm__("FUN_08d84a5c");
    int runNext() __asm__("FUN_08da00d8");
    int onConnected2() __asm__("FUN_08da03c0");
};

int CGNavDevMachine::reset2()
{
    vf3c(1);
    vf4c();
    return reset();
}

int CGNavDevMachine::onConnected2()
{
    vf3c(1);
    onConnected();
    return runNext();
}
