/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CFolderSelectionBaseBaseD2Ev=0x087bb19c _ZN20CFolderSelectionBaseD2Ev=0x087bcf2c _ZN16CFolderSelectionC1Ei=0x087bcfa0 _ZN10SMmeItem43C1Ev=0x087bd22c _ZN19CFolderModeCtrlDataC1Ev=0x087bd2dc */

class CFolderModeCtrlData {
public:
    CFolderModeCtrlData();
    void init(int value7) __asm__("FUN_087bd2ac");
};

class CFolderSelection {
public:
    CFolderSelection(int value);
    void init(int value7, int value) __asm__("FUN_087bcf6c");
};

class CFolderSelectionBaseBase {
public:
    ~CFolderSelectionBaseBase();

    int m_0;
};

class CFolderSelectionBase : public CFolderSelectionBaseBase {
public:
    ~CFolderSelectionBase();
};

class CMmeItem43Data {
public:
    int m_0;
};

class SMmeItem43 {
public:
    SMmeItem43();

    int m_0;
    CMmeItem43Data m_4;
};

void *hbMemset(void *p, int c, unsigned n) __asm__("FUN_0804b7cc");

CFolderSelectionBase::~CFolderSelectionBase()
{
}

CFolderSelection::CFolderSelection(int value)
{
    init(0, value);
}

SMmeItem43::SMmeItem43()
{
    m_0 = 0;
    hbMemset(&m_4, 0, 16);
}

CFolderModeCtrlData::CFolderModeCtrlData()
{
    init(0);
}
