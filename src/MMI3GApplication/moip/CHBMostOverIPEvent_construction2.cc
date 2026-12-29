/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMoipMessageC1Ev=0x0808cd14 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN18CHBMostOverIPEventC1ERK17CHBMostOutMessage=0x08df5b2c */
class CHBMostOutMessage;

class CMoipMessage {
public:
    CMoipMessage();
    ~CMoipMessage();

    char m_data0[44];
};

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    char m_data[4];
};

class CHBMostOverIPEvent {
public:
    CHBMostOverIPEvent(const CHBMostOutMessage &hbMostOutMessage);
    void update(const CHBMostOutMessage *) __asm__("FUN_08df5af4");

    char m_unused0[16];
    CMoipMessage m_16;
    CMostPayload m_60;
};

CHBMostOverIPEvent::CHBMostOverIPEvent(const CHBMostOutMessage &hbMostOutMessage)
{
    update(&hbMostOutMessage);
}
