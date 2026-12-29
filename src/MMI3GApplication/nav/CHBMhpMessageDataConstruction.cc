/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11MOSTMessageD2Ev=0x0808cdc0 _ZN17CHBMhpMessageDataD1Ev=0x08ddaa0c */

class MOSTMessage {
public:
    ~MOSTMessage();

    int m_0;
};

class CHBMhpMessageData : public MOSTMessage {
public:
    ~CHBMhpMessageData();
};

CHBMhpMessageData::~CHBMhpMessageData()
{
}
