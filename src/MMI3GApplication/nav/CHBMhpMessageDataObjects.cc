/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMoipMessageC2ERKS_=0x0808cd84 _ZN17CHBMhpMessageDataC1ERKS_=0x08de4ed4 */

class CMoipMessage {
public:
    CMoipMessage(const CMoipMessage &other);

    int m_0;
};

class CHBMhpMessageData : public CMoipMessage {
public:
    CHBMhpMessageData(const CHBMhpMessageData &other);
};

CHBMhpMessageData::CHBMhpMessageData(const CHBMhpMessageData &other)
    : CMoipMessage(other)
{
}
