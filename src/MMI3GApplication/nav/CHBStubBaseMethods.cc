/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMessage {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    void setSender(const void *sender) __asm__("FUN_0806ffe4");
};

class CStubBaseData {
public:
    int m_0;
};

class CHBStubBase {
public:
    void deliver(CHBMessage *msg) __asm__("FUN_0806ebec");

private:
    int m_0[13];
    CStubBaseData m_52;
};

void CHBStubBase::deliver(CHBMessage *msg)
{
    msg->v3();
    msg->setSender(&m_52);
}
