/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class CPMediaSync {
public:
    int states() __asm__("FUN_0876d4b4");

    char m_data[4];
};

class UPD_ID_informationRipEvent {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20(int);
    void base392Slot0() __asm__("FUN_0876d538");

    char m_unused4[660];
    CPMediaSync m_664;
};

void UPD_ID_informationRipEvent::base392Slot0()
{
    vf20(m_664.states());
}
