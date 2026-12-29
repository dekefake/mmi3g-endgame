/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
#pragma interface

class CGNavDevTimer {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};

class CGNavDevStateMachine {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15(int state);
    void stop() __asm__("FUN_08d7a924");

private:
    void handle() __asm__("FUN_08d84a70");

    int m_4[7];
    CGNavDevTimer *m_timer;
};

void CGNavDevStateMachine::stop()
{
    v15(0);
    handle();
    if (m_timer)
        m_timer->v4();
}
