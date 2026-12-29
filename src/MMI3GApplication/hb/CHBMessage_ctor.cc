/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBMessageC1EPKiiii=0x0806fb50 _ZN14CHBMessageBaseC2EPKiS1_=0x08073828 _ZTV10CHBMessage=0x093d4ab4 */
#pragma interface

class CHBMessageBase {
public:
    CHBMessageBase(const int *target, const int *source);
    virtual void vf00();

    int m_4[9];
};

class CHBMessage : public CHBMessageBase {
public:
    CHBMessage(const int *addresses, int c, int d, int e);

private:
    int m_40;
    int m_44;
    int m_48;
    int m_52;
};

CHBMessage::CHBMessage(const int *addresses, int c, int d, int e)
    : CHBMessageBase(addresses, addresses + 2), m_40(e), m_44(c), m_48(d), m_52(0)
{
}
