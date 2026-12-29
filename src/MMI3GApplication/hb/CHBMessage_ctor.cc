/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBMessageC1EPK14SHbAddressPairiii=0x0806fb50 _ZN26CHBServiceRequestEventBaseC2EPK10CHBAddressPK11CHBClientId=0x08073828 _ZTV10CHBMessage=0x093d4ab4 */
#pragma interface

struct CHBAddress {
    int m_0[2];
};

struct CHBClientId {
    int m_0[2];
};

struct SHbAddressPair {
    CHBAddress m_0;
    CHBClientId m_8;
};

class CHBServiceRequestEventBase {
public:
    CHBServiceRequestEventBase(const CHBAddress *address, const CHBClientId *client);
    virtual void vf00();

    int m_4[9];
};

class CHBMessage : public CHBServiceRequestEventBase {
public:
    CHBMessage(const SHbAddressPair *addresses, int c, int d, int e);

private:
    int m_40;
    int m_44;
    int m_48;
    int m_52;
};

CHBMessage::CHBMessage(const SHbAddressPair *addresses, int c, int d, int e)
    : CHBServiceRequestEventBase(&addresses->m_0, &addresses->m_8), m_40(e), m_44(c), m_48(d), m_52(0)
{
}
