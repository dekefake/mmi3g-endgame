/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CMostRPMEventC1Eii=0x0904b9fc _ZN9CRPMEventC2Ev=0x0904cd4c _ZTV13CMostRPMEvent=0x09984be8 */
#pragma interface

class CRPMEvent {
public:
    CRPMEvent();
    ~CRPMEvent();
    virtual void vf00();
};

class CMostRPMEvent : public CRPMEvent {
public:
    CMostRPMEvent(int value, int value2);
    void setPriority(int) __asm__("FUN_0904cf5a");
    void setType(int) __asm__("FUN_0904cf7a");
    void set32(int) __asm__("FUN_0904b9dc");
    void set28(int) __asm__("FUN_0904b9ec");
};

CMostRPMEvent::CMostRPMEvent(int value, int value2)
{
    setPriority(0);
    setType(8);
    set32(value);
    set28(value2);
}
