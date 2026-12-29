/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGSNavCurrentLDStepCommand {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    void start() __asm__("FUN_08dc5f90");
};

void CGSNavCurrentLDStepCommand::start()
{
    v3();
}
