/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: .LC0=0x0984a0d0 .LC1=0x0984a0e0 */
#pragma interface

extern const char unknownStateName[] __asm__("d_0984a0e8");

class CGNavDevRGInterSectionSM {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int state() const;
    const char *stateName() const __asm__("FUN_08d95c0c");
};

const char *CGNavDevRGInterSectionSM::stateName() const
{
    switch (state()) {
    case 0:
        return "sDisconnected";
    case 1:
        return "sIdle";
    }
    return unknownStateName;
}
