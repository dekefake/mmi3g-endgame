/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CHBQueueAddress;

class CHBThreadAddress {
public:
    CHBThreadAddress &assign(CHBThreadAddress &) __asm__("FUN_080726a8");
    CHBThreadAddress &operator=(CHBThreadAddress &) __asm__("FUN_08073d58");
};

class CMostMessage {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    void post(CHBThreadAddress &threadAddress, CHBQueueAddress &queueAddress) __asm__("FUN_08073964");

    int m_pad[4];
    CHBThreadAddress m_threadAddress;
    int m_pad2;
    CHBThreadAddress m_threadAddress2;
};

class CHBQueueAddress : public CHBThreadAddress {
public:
};

void CMostMessage::post(CHBThreadAddress &threadAddress, CHBQueueAddress &queueAddress)
{
    m_threadAddress.assign(threadAddress);
    m_threadAddress2 = queueAddress;
    v3();
}
