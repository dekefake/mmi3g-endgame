/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CNavLocationD1Ev=0x080ff20c _ZN25CSNavDialoguePositionBaseD2Ev=0x08dc4f28 _ZN22CGSNavDialoguePositionD1Ev=0x08dc4f94 _ZN25CSNavDialoguePositionBaseC2Ev=0x08dc4ed0 _ZN12CNavLocationC1Ev=0x08343ed8 _ZN22CGSNavDialoguePositionC1Ev=0x08dc4fc4 */

class CSNavDialoguePositionBase {
public:
    CSNavDialoguePositionBase();
    ~CSNavDialoguePositionBase();

    int m_0[9];
};

class CNavLocation {
public:
    CNavLocation();
    ~CNavLocation();

    int m_0;
};

class CGSNavDialoguePosition : public CSNavDialoguePositionBase {
public:
    CGSNavDialoguePosition();
    ~CGSNavDialoguePosition();

private:
    CNavLocation m_36;
    int m_40[7];
    int m_68;
};

CGSNavDialoguePosition::~CGSNavDialoguePosition()
{
    m_68 = 0;
}

CGSNavDialoguePosition::CGSNavDialoguePosition()
{
    m_68 = 0;
}
