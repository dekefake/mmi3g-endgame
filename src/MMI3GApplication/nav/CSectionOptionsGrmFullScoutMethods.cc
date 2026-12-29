/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRouteSegment;

class CGrmDbmJob {
public:
    void setJobReturnStatus(int status, int error) __asm__("FUN_0820c688");

    int m_0;
};

class CGrmDbmJobCorridor {
public:
    void vf1c() __asm__("FUN_0820c0b8");
};

class CGrmDbmJobDestList {
public:
    void retryLater() __asm__("FUN_0820bba0");

    int m_0[9];
};

class CGrmMostMsg {
public:
    void vf10() __asm__("FUN_08207612");

    int m_0;
};

class CGrmMostMsgHRI {
public:
    void begin() __asm__("FUN_08204d2c");
    void vf20() __asm__("FUN_08204dd0");
};

class CGrmMostMsgMRD {
public:
    void begin() __asm__("FUN_08204a68");
    void vf20() __asm__("FUN_08204ae8");
    void vf24() __asm__("FUN_08205588");
};

class CGrmMostMsgReorder : public CGrmMostMsg {
public:
    void vf10() __asm__("FUN_08204750");
    void vf14() __asm__("FUN_082072f8");
};

class CGrmMostMsgRouteInfo : public CGrmMostMsgReorder {
public:
    void begin() __asm__("FUN_082041f4");
    void vf14() __asm__("FUN_08204294");
};

class CNonHriState {
public:
    void doStart(const CRouteSegment *segment) __asm__("FUN_081fd208");

    int m_0;
    int m_4;
};

class CRouteSegment {
public:
    int entry() const __asm__("FUN_081fd006");
    int exit() const __asm__("FUN_081fd016");
};

class SDestinationList {
public:
    void clear() __asm__("FUN_08ecb414");

    int m_0;
};

class CSectionOptionsGrmFullScout : public CGrmDbmJobDestList {
public:
    void vf1c() __asm__("FUN_08209c9c");
    void vf20() __asm__("FUN_08209cac");
    void vf24() __asm__("FUN_08209cc0");
    void vf28() __asm__("FUN_08209cd4");
    void finishJob() __asm__("FUN_0820bb30");
    void vf14() __asm__("FUN_0820bbd8");

    SDestinationList m_36;
    int m_40[21];
    int m_124;
};

class CSectionOptionsGrmFullScout2 : public CGrmDbmJob {
public:
    void startJob() __asm__("FUN_0820b70c");
    void vf1c() __asm__("FUN_0820b724");
    void vf20() __asm__("FUN_0820c724");
    void vf24() __asm__("FUN_0820c738");
    void vf28() __asm__("FUN_0820c74c");
};

class CSectionOptionsGrmFullScout3 {
public:
    void vf1c() __asm__("FUN_0820b810");
};

class CSectionOptionsObject3 : public CGrmDbmJob {
public:
    void startJob() __asm__("FUN_0820bebc");
};

void stopLoadingCorridor(int level) __asm__("FUN_08ea628c");
int getScoutJobState() __asm__("FUN_08eb129c");
int getScoutJobError() __asm__("FUN_08eb12c8");
int isScoutJobActive() __asm__("FUN_08eb1318");
int cancelDatabaseJob(int level) __asm__("FUN_08ebc958");
int breakDatabaseJob() __asm__("FUN_08ebca54");
int getDatabaseJobState() __asm__("FUN_08ebcc00");
int navCoreMode() __asm__("FUN_08ebcc2c");

void CNonHriState::doStart(const CRouteSegment *segment)
{
    m_0 = segment->entry();
    m_4 = segment->exit();
}

void CGrmMostMsgRouteInfo::vf14()
{
    CGrmMostMsgReorder::vf14();
    begin();
}

void CGrmMostMsgReorder::vf10()
{
    CGrmMostMsg::vf10();
}

void CGrmMostMsgMRD::vf20()
{
    begin();
}

void CGrmMostMsgHRI::vf20()
{
    begin();
}

void CGrmMostMsgMRD::vf24()
{
}

void CSectionOptionsGrmFullScout::vf1c()
{
}

void CSectionOptionsGrmFullScout::vf20()
{
    isScoutJobActive();
}

void CSectionOptionsGrmFullScout::vf24()
{
    getScoutJobState();
}

void CSectionOptionsGrmFullScout::vf28()
{
    getScoutJobError();
}

void CSectionOptionsGrmFullScout2::startJob()
{
    setJobReturnStatus(4, 0);
}

void CSectionOptionsGrmFullScout2::vf1c()
{
}

void CSectionOptionsGrmFullScout3::vf1c()
{
    cancelDatabaseJob(2);
}

void CSectionOptionsGrmFullScout::finishJob()
{
    m_124 = 0;
}

void CSectionOptionsGrmFullScout::vf14()
{
    m_36.clear();
    retryLater();
}

void CSectionOptionsObject3::startJob()
{
    setJobReturnStatus(4, 0);
}

void CGrmDbmJobCorridor::vf1c()
{
    stopLoadingCorridor(2);
}

void CSectionOptionsGrmFullScout2::vf20()
{
    breakDatabaseJob();
}

void CSectionOptionsGrmFullScout2::vf24()
{
    getDatabaseJobState();
}

void CSectionOptionsGrmFullScout2::vf28()
{
    navCoreMode();
}
