/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CAdbAction=0x096905e8 _ZN14CAdbActionBaseC2Ev=0x0888337c _ZN10CAdbActionC2EP22CVCardExchangePresCtrl=0x088a0854 _ZN20CVCardFileCountsBaseD2Ev=0x088a2b70 _ZN16CVCardFileCountsD1Ev=0x088a2b88 _ZN20CVCardMountPathsBaseD2Ev=0x088a2ba0 _ZN16CVCardMountPathsD1Ev=0x088a2bb8 _ZN13CVCardQueriesC1Ei=0x088a33fc */

#pragma interface

class CVCardExchangePresCtrl;

class CAdbActionBase {
public:
    CAdbActionBase();
    virtual ~CAdbActionBase();

    int m_4;
};

class CAdbAction : public CAdbActionBase {
public:
    CAdbAction(CVCardExchangePresCtrl *vCardExchangePresCtrl);
    virtual ~CAdbAction();

    CVCardExchangePresCtrl *m_8;
};

class CVCardFileCountsBase {
public:
    ~CVCardFileCountsBase();

    int m_0;
};

class CVCardFileCounts : public CVCardFileCountsBase {
public:
    ~CVCardFileCounts();
};

class CVCardMountPathsBase {
public:
    ~CVCardMountPathsBase();

    int m_0;
};

class CVCardMountPaths : public CVCardMountPathsBase {
public:
    ~CVCardMountPaths();
};

class CVCardQueries {
public:
    CVCardQueries(int value);
    void init(int value7, int value) __asm__("FUN_088a33c8");
};

CAdbAction::CAdbAction(CVCardExchangePresCtrl *vCardExchangePresCtrl)
{
    m_8 = vCardExchangePresCtrl;
}

CVCardFileCounts::~CVCardFileCounts()
{
}

CVCardMountPaths::~CVCardMountPaths()
{
}

CVCardQueries::CVCardQueries(int value)
{
    init(0, value);
}
