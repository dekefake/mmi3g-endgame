/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CCodeDialogC1Ev=0x088886a8 _ZN12CBthsIntListC1Ev=0x08073e7c _ZN17CDmsParameterListC1Ev=0x08787ffc _ZN21CAddressbookDeleteAllC1Ev=0x0888a224 _ZN23CAddressbookDeleteEntryC1Ev=0x0888a6d0 _ZN23CAddressbookUpdateEntryC1Ev=0x0888a990 _ZN23CDtccollectorObjectBaseC2Ev=0x0888c940 _ZN27CAddressbookDeleteVoiceTagsC1Ev=0x08888b8c _ZN30CAddressbookDeleteAllVoiceTagsC1Ev=0x08888360 _ZTV11CCodeDialog=0x09684b88 _ZTV21CAddressbookDeleteAll=0x096850a8 _ZTV23CAddressbookDeleteEntry=0x096851f4 _ZTV23CAddressbookUpdateEntry=0x09685380 _ZTV27CAddressbookDeleteVoiceTags=0x09684d04 _ZTV30CAddressbookDeleteAllVoiceTags=0x09684a24 */
#pragma interface

class CAdbAction {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    void execute(int queue) __asm__("FUN_08883398");

    int m_4;
};

class CDtccollectorObjectBase {
public:
    CDtccollectorObjectBase();
    ~CDtccollectorObjectBase();
    virtual void vf00();

    char m_unused4[16];
};

class CAddressbookDeleteAllVoiceTags : public CDtccollectorObjectBase {
public:
    CAddressbookDeleteAllVoiceTags();

    int m_20;
};

class CCodeDialog : public CDtccollectorObjectBase {
public:
    CCodeDialog();

    int m_20;
};

class CBthsIntList {
public:
    CBthsIntList();
    ~CBthsIntList();

    char m_data[4];
};

class CAddressbookDeleteVoiceTags : public CDtccollectorObjectBase {
public:
    CAddressbookDeleteVoiceTags();

    int m_20;
    CBthsIntList m_24;
};

class CAddressbookDeleteAll : public CDtccollectorObjectBase {
public:
    CAddressbookDeleteAll();

    int m_20;
};

class CDmsParameterList {
public:
    CDmsParameterList();
    ~CDmsParameterList();

    char m_data[4];
};

class CAddressbookDeleteEntry : public CDtccollectorObjectBase {
public:
    CAddressbookDeleteEntry();

    int m_20;
    CDmsParameterList m_24;
};

class CAddressbookUpdateEntry : public CDtccollectorObjectBase {
public:
    CAddressbookUpdateEntry();

    int m_20;
};

void CAdbAction::execute(int queue)
{
    m_4 = queue;
    vf08();
}

CAddressbookDeleteAllVoiceTags::CAddressbookDeleteAllVoiceTags()
    : m_20(0)
{
}

CCodeDialog::CCodeDialog()
    : m_20(0)
{
}

CAddressbookDeleteVoiceTags::CAddressbookDeleteVoiceTags()
    : m_20(0)
{
}

CAddressbookDeleteAll::CAddressbookDeleteAll()
    : m_20(0)
{
}

CAddressbookDeleteEntry::CAddressbookDeleteEntry()
    : m_20(0)
{
}

CAddressbookUpdateEntry::CAddressbookUpdateEntry()
    : m_20(0)
{
}
