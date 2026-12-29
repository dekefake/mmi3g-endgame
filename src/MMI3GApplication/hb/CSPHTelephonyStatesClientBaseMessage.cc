/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: .LC0=0x099da068 */

#pragma interface

struct CHBMessage {
    int m_0[6];
    int m_id;
    int m_code;
    int m_32;
};

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

struct CSPHTelephonyStatesValue100 {
    int m_0;
};

struct CSPHTelephonyStatesValue104 {
    int m_0;
};

enum CSPHTelephonyStatesState { TELEPHONY_STATES_NONE, TELEPHONY_STATES_REQUESTED, TELEPHONY_STATES_VALID };

class CSPHTelephonyStatesClientBaseBroker {
public:
    int m_0[25];
    CSPHTelephonyStatesValue100 m_100;
    CSPHTelephonyStatesValue104 m_104;
    int m_108;
    int m_112;
};

class CSPHTelephonyStatesClientBase {
public:
    virtual ~CSPHTelephonyStatesClientBase();
    virtual void onMessage(CHBMessage *msg) __asm__("FUN_091b6c48");
    virtual void vf3(const CSPHTelephonyStatesValue100 &value, const CSPHTelephonyStatesState &state);
    virtual void vf4(const CSPHTelephonyStatesValue104 &value, const CSPHTelephonyStatesState &state);

private:
    int m_4[4];
    CSPHTelephonyStatesClientBaseBroker *m_broker;
    int m_24;
};

void CSPHTelephonyStatesClientBase::onMessage(CHBMessage *msg)
{
    if (m_broker == 0) {
        hbAssertFailed(125, "CSPHTelephonyStatesClientBase.cpp");
        return;
    }
    int id = msg->m_id;
    int code = msg->m_code;
    int status = msg->m_32;
    m_24 = status;
    CSPHTelephonyStatesState value;
    switch (id) {
    case 0x202:
    case 0x203:
        switch ((unsigned)code) {
        case 0xc0000000:
            value = (CSPHTelephonyStatesState)m_broker->m_108;
            vf3(m_broker->m_100, value);
            break;
        case 0xc0000001:
            value = (CSPHTelephonyStatesState)m_broker->m_112;
            vf4(m_broker->m_104, value);
            break;
        }
        break;
    }
}
