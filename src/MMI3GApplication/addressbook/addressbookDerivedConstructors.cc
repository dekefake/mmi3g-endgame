/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CAdbStartupActionBaseC2Ev=0x08879e24 _ZTV18CAdbGetEntryAction=0x09682cc8 _ZN18CAdbGetEntryActionC1Eiii=0x08879f24 _ZTV21CAdbDeleteEntryAction=0x09682d00 _ZN21CAdbDeleteEntryActionC1Eiii=0x08879f9c */
#pragma interface

class CAdbStartupActionBase {
public:
    CAdbStartupActionBase();
    virtual ~CAdbStartupActionBase();
};

class CAdbGetEntryAction : public CAdbStartupActionBase {
public:
    CAdbGetEntryAction(int b, int c, int d);
    virtual ~CAdbGetEntryAction();
    char m_pad4[8];
    int m_12;
    int m_16;
};

class CAdbDeleteEntryAction : public CAdbStartupActionBase {
public:
    CAdbDeleteEntryAction(int b, int c, int d);
    virtual ~CAdbDeleteEntryAction();
    char m_pad4[8];
    int m_12;
    int m_16;
};

CAdbGetEntryAction::CAdbGetEntryAction(int b, int c, int d)
{
    m_12 = c;
    m_16 = d;
}

CAdbDeleteEntryAction::CAdbDeleteEntryAction(int b, int c, int d)
{
    m_12 = c;
    m_16 = d;
}
