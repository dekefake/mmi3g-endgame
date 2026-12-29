/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CGNavDevDetailGetCommand=0x09848198 _ZN18CGNavAppAttributeKD1Ev=0x080fe54c _ZN12CChannelListD1Ev=0x0808588c _ZN11CGSegmentIdD1Ev=0x081b0388 _ZN24CGNavDevDetailGetCommandD1Ev=0x08d8d748 */

#pragma interface

class CChannelList {
public:
    ~CChannelList();

    int m_0;
};

class CGNavAppAttributeK {
public:
    ~CGNavAppAttributeK();

    int m_0;
};

class CGSegmentId {
public:
    ~CGSegmentId();

    int m_0;
};

class CGNavDevDetailGetCommand {
public:
    virtual ~CGNavDevDetailGetCommand();

private:
    CGSegmentId m_4;
    int m_8[4];
    CChannelList m_24;
    int m_28[7];
    int m_56;
    int m_60;
    int m_64[2];
    CGNavAppAttributeK m_72;
};

CGNavDevDetailGetCommand::~CGNavDevDetailGetCommand()
{
    m_56 = 0;
    m_60 = 0;
}
