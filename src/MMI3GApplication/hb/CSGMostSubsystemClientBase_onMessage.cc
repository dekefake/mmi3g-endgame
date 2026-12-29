/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: .LC0=0x0985233c */
#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

struct CSGMostSubsystemMessage {
    int m_0[6];
    int m_type;
    int m_state;
    int m_version;
};

struct CSGMostSubsystemProxy {
    int m_0[25];
    int m_100;
    int m_104;
};

class CSGMostSubsystemClientBase {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void stateChanged(const int &address, const int &id, int state);
    void onMessage(const CSGMostSubsystemMessage *message) __asm__("FUN_08dd36d4");

private:
    int m_4[4];
    CSGMostSubsystemProxy *m_proxy;
    int m_version;
};

void CSGMostSubsystemClientBase::onMessage(const CSGMostSubsystemMessage *message)
{
    if (m_proxy == 0) {
        hbAssertFailed(118, "CSGMostSubsystemClientBase.cpp");
    } else {
        int type = message->m_type;
        int state = message->m_state;
        m_version = message->m_version;
        if (type == 514 || type == 515) {
            if (state == -0x40000000) {
                int id = m_proxy->m_104;
                stateChanged(m_proxy->m_100, id, state);
            }
        }
    }
}
