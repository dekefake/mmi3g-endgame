/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBTimerHandlerC2Ev=0x0808581c _ZN16CTunerRequestFSMC1EPv=0x0834cc30 _ZN8CHBTimerC1EP15CHBTimerHandler=0x08094968 _ZTV16CTunerRequestFSM=0x09490920 */
#pragma interface

class CHBTimerHandler {
public:
    CHBTimerHandler();
    virtual void vf00();

    int m_4[3];
};

class CHBTimer {
public:
    CHBTimer(CHBTimerHandler *handler);

    int m_0[4];
};

class CTunerRequestFSM : public CHBTimerHandler {
public:
    CTunerRequestFSM(void *handler);

private:
    void *m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    CHBTimer m_timer;
    int m_68;
    int m_72[4];
    int m_88;
};

CTunerRequestFSM::CTunerRequestFSM(void *handler) : m_16(handler), m_44(5), m_48(0), m_timer(this)
{
    m_24 = 5;
    m_68 = 1000;
    m_88 = 0;
    m_28 = 5;
    m_20 = 1;
    m_32 = 5;
    m_36 = 5;
    m_40 = 5;
}
