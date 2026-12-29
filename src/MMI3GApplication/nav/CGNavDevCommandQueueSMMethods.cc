/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGNavDevMachine {
public:
    void reset() __asm__("FUN_08d848f8");

    int m_0[13];
};

class CGNavDevCommandQueueSM : public CGNavDevMachine {
public:
    void reset() __asm__("FUN_08d9fc18");
    CGNavDevCommandQueueSM *self() __asm__("FUN_08d9fc08");

private:
    int m_52;
};

void CGNavDevCommandQueueSM::reset()
{
    m_52 = 0;
    CGNavDevMachine::reset();
}

CGNavDevCommandQueueSM *CGNavDevCommandQueueSM::self()
{
    return this;
}
