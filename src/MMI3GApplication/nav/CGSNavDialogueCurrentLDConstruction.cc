/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN26CSNavDialogueCurrentLDDataD1Ev=0x08dc6f98 _ZN27CSNavDialogueCurrentLDData2D1Ev=0x08dc7118 _ZN12CNavLocationD1Ev=0x080ff20c _ZN22CGSNavCurrentLDCommandD1Ev=0x08dc5f54 _ZN27CGSNavDialogueNotifyCommandD1Ev=0x08daeef4 _ZN28CGSNavCurrentLDFinishCommandD1Ev=0x08dc5f34 _ZN27CSNavDialogueCurrentLDData3D1Ev=0x08db703e _ZN18CGSNavCommandGroupD1Ev=0x08dc6da8 _ZN26CSNavDialogueCurrentLDBaseD2Ev=0x08dc5ec0 _ZN23CGSNavDialogueCurrentLDD1Ev=0x08dc7134 */

class CGSNavCommandGroup {
public:
    ~CGSNavCommandGroup();

    int m_0;
};

class CGSNavCurrentLDCommand {
public:
    ~CGSNavCurrentLDCommand();

    int m_0;
};

class CGSNavCurrentLDFinishCommand {
public:
    ~CGSNavCurrentLDFinishCommand();

    int m_0;
};

class CSNavDialogueCurrentLDBase {
public:
    ~CSNavDialogueCurrentLDBase();

    int m_0[15];
};

class CSNavDialogueCurrentLDData {
public:
    ~CSNavDialogueCurrentLDData();

    int m_0;
};

class CSNavDialogueCurrentLDData2 {
public:
    ~CSNavDialogueCurrentLDData2();

    int m_0;
};

class CNavLocation {
public:
    ~CNavLocation();

    int m_0;
};

class CGSNavDialogueNotifyCommand {
public:
    ~CGSNavDialogueNotifyCommand();

    int m_0;
};

class CSNavDialogueCurrentLDData3 {
public:
    ~CSNavDialogueCurrentLDData3();

    int m_0;
};

class CGSNavDialogueCurrentLD : public CSNavDialogueCurrentLDBase {
public:
    ~CGSNavDialogueCurrentLD();

private:
    CGSNavCommandGroup m_60;
    int m_64[19];
    CSNavDialogueCurrentLDData3 m_140;
    CGSNavCurrentLDFinishCommand m_144;
    int m_148[8];
    CGSNavCurrentLDCommand m_180;
    int m_184[8];
    CGSNavCurrentLDCommand m_216;
    int m_220[8];
    CGSNavDialogueNotifyCommand m_252;
    int m_256[8];
    CGSNavDialogueNotifyCommand m_288;
    int m_292[8];
    CGSNavDialogueNotifyCommand m_324;
    int m_328[8];
    CGSNavCurrentLDCommand m_360;
    int m_364[8];
    int m_396;
    int m_400;
    CNavLocation m_404;
    int m_408[7];
    CNavLocation m_436;
    int m_440[9];
    CSNavDialogueCurrentLDData2 m_476;
    int m_480[11];
    CSNavDialogueCurrentLDData m_524;
};

CGSNavDialogueCurrentLD::~CGSNavDialogueCurrentLD()
{
    m_396 = 0;
    m_400 = 0;
}
