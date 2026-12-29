/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CMostRPMEvent2C1Ei=0x0904ca20 _ZN9CRPMEventC2Ev=0x0904cd4c _ZTV14CMostRPMEvent2=0x099852e8 */
#pragma interface

class CRPMEvent {
public:
    CRPMEvent();
    ~CRPMEvent();
    virtual void vf00();
};

class CMostRPMEvent2 : public CRPMEvent {
public:
    CMostRPMEvent2(int value);
    void setPriority(int) __asm__("FUN_0904cf5a");
    void setApplication(int) __asm__("FUN_0904cefc");
    void setType(int) __asm__("FUN_0904cf7a");
    void setJobId(int) __asm__("FUN_0904cf6a");
};

CMostRPMEvent2::CMostRPMEvent2(int value)
{
    setPriority(2);
    setApplication(value);
    setType(10);
    setJobId(0);
}
