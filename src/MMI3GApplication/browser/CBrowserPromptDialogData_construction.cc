/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CBrowserObjectC2Ev=0x083bd6fc _ZN19CBrowserDrawHandlerC1Eii=0x083bb9d0 _ZN24CBrowserPromptDialogDataC1ERKS_=0x083b61e0 _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV19CBrowserDrawHandler=0x094f07ac */
#pragma interface

class CHBString {
public:
    CHBString(const CHBString &other);
    ~CHBString();

    char m_data0[4];
};

class CBrowserPromptDialogData {
public:
    CBrowserPromptDialogData(const CBrowserPromptDialogData &other);

    CHBString m_0;
    CHBString m_4;
    int m_8;
    int m_12;
};

class CBrowserObject {
public:
    CBrowserObject();
    ~CBrowserObject();
    virtual void vf00();
};

class CBrowserDrawEventFSM {
public:
    void update(int) __asm__("FUN_083bd760");
    void trigger() __asm__("FUN_083bd860");

    char m_data0[44];
};

class CBrowserDrawHandler : public CBrowserObject {
public:
    CBrowserDrawHandler(int value, int value2);
    int self() __asm__("FUN_083bb9c0");

    CBrowserDrawEventFSM m_4;
    int m_48;
    int m_52;
    int m_56;
};

CBrowserPromptDialogData::CBrowserPromptDialogData(const CBrowserPromptDialogData &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12)
{
}

CBrowserDrawHandler::CBrowserDrawHandler(int value, int value2)
{
    m_4.update(self());
    m_52 = 0;
    m_48 = value;
    m_56 = value2;
    m_4.trigger();
}
