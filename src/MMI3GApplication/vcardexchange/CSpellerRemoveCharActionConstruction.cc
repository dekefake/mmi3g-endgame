/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CStartupAction=0x096914cc _ZN10CAdbActionC2EP22CVCardExchangePresCtrl=0x088a0854 _ZN14CStartupActionC1EP22CVCardExchangePresCtrl=0x088a08ec _ZTV24CSpellerRemoveCharAction=0x09691558 _ZN24CSpellerRemoveCharActionC1EP22CVCardExchangePresCtrl=0x088a09e8 _ZN24CVCardFileCountsBaseBaseD2Ev=0x088a220c _ZN20CVCardFileCountsBaseD2Ev=0x088a2b70 _ZN24CVCardMountPathsBaseBaseD2Ev=0x088a21b4 _ZN20CVCardMountPathsBaseD2Ev=0x088a2ba0 _ZN16CVCardMountPathsC1Ei=0x088a34e8 _ZN16CVCardFileCountsC1Ei=0x088a35b8 */

#pragma interface

class CVCardExchangePresCtrl;

class CAdbAction {
public:
    CAdbAction(CVCardExchangePresCtrl *vCardExchangePresCtrl);
    virtual ~CAdbAction();
};

class CSpellerRemoveCharAction : public CAdbAction {
public:
    CSpellerRemoveCharAction(CVCardExchangePresCtrl *vCardExchangePresCtrl);
    virtual ~CSpellerRemoveCharAction();
};

class CStartupAction : public CAdbAction {
public:
    CStartupAction(CVCardExchangePresCtrl *vCardExchangePresCtrl);
    virtual ~CStartupAction();
};

class CVCardFileCounts {
public:
    CVCardFileCounts(int value);
    void init(int value7, int value) __asm__("FUN_088a3584");
};

class CVCardFileCountsBaseBase {
public:
    ~CVCardFileCountsBaseBase();

    int m_0;
};

class CVCardFileCountsBase : public CVCardFileCountsBaseBase {
public:
    ~CVCardFileCountsBase();
};

class CVCardMountPaths {
public:
    CVCardMountPaths(int value);
    void init(int value7, int value) __asm__("FUN_088a34b4");
};

class CVCardMountPathsBaseBase {
public:
    ~CVCardMountPathsBaseBase();

    int m_0;
};

class CVCardMountPathsBase : public CVCardMountPathsBaseBase {
public:
    ~CVCardMountPathsBase();
};

CStartupAction::CStartupAction(CVCardExchangePresCtrl *vCardExchangePresCtrl)
    : CAdbAction(vCardExchangePresCtrl)
{
}

CSpellerRemoveCharAction::CSpellerRemoveCharAction(CVCardExchangePresCtrl *vCardExchangePresCtrl)
    : CAdbAction(vCardExchangePresCtrl)
{
}

CVCardFileCountsBase::~CVCardFileCountsBase()
{
}

CVCardMountPathsBase::~CVCardMountPathsBase()
{
}

CVCardMountPaths::CVCardMountPaths(int value)
{
    init(0, value);
}

CVCardFileCounts::CVCardFileCounts(int value)
{
    init(0, value);
}
