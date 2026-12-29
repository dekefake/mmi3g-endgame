/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CTelListForwarder6updateEv=0x08416124 */
class CTelListListener {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void onState(int state);
};

struct STelListState {
    int m_0[16];
    unsigned char m_state;
};

class CTelListForwarder {
public:
    void update();

private:
    int m_0;
    CTelListListener *m_listener;
    STelListState *m_state;
};

void CTelListForwarder::update()
{
    unsigned char state = m_state->m_state;
    CTelListListener *listener = m_listener;
    listener->onState(state);
    listener = 0;
}
