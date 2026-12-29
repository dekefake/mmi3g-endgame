/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CSGTmcWndCmdClientBaseBroker {
public:
    static CSGTmcWndCmdClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08d5f074");
};

class CNavResult2IntListData {
public:
    CNavResult2IntListData &operator=(CNavResult2IntListData &navResult2IntListData) __asm__("FUN_08db3b60");

    int m_value;
    CHBString m_string;
};

class CSGMostSubsystemClientBaseBroker {
public:
    static CSGMostSubsystemClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08dd3bc8");
};

class CHBSyncRoutingClientBaseBroker {
public:
    static CHBSyncRoutingClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08de7b74");
};

class CHBNetBlockInformationClientBaseBroker {
public:
    static CHBNetBlockInformationClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08dea1a4");
};

class CHBLoggerData {
public:
    int m_value;
    int m_value2;
};

void createProxy() __asm__("FUN_08d5f498");
void createProxy2() __asm__("FUN_08dd3d18");
void createProxy3() __asm__("FUN_08de7edc");
void createProxy4() __asm__("FUN_08dea418");
extern const char sSGTmcWndCmd[] __asm__("s_0983bbe4");
extern const char sSGMostSubsystem[] __asm__("s_098523c8");
extern const char sHBSyncRouting[] __asm__("s_09858e48");
extern const char sHBNetBlockInformation[] __asm__("s_098590f0");

int handle(int, int, int, int) __asm__("FUN_0804c428");
int hbClockTime(CHBLoggerData &) __asm__("FUN_080807f0");
void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
int navProcessId() __asm__("FUN_08df1770");

CSGTmcWndCmdClientBaseBroker *CSGTmcWndCmdClientBaseBroker::attach(const char *text, int value)
{
    return (CSGTmcWndCmdClientBaseBroker *)hbGetProxyMajor(sSGTmcWndCmd, text, createProxy, value, 1);
}

CNavResult2IntListData &CNavResult2IntListData::operator=(CNavResult2IntListData &navResult2IntListData)
{
    m_value = navResult2IntListData.m_value;
    m_string = navResult2IntListData.m_string;
    return *this;
}

CSGMostSubsystemClientBaseBroker *CSGMostSubsystemClientBaseBroker::attach(const char *text, int value)
{
    return (CSGMostSubsystemClientBaseBroker *)hbGetProxyMajor(sSGMostSubsystem, text, createProxy2, value, 1);
}

CHBSyncRoutingClientBaseBroker *CHBSyncRoutingClientBaseBroker::attach(const char *text, int value)
{
    return (CHBSyncRoutingClientBaseBroker *)hbGetProxyMajor(sHBSyncRouting, text, createProxy3, value, 1);
}

CHBNetBlockInformationClientBaseBroker *CHBNetBlockInformationClientBaseBroker::attach(const char *text, int value)
{
    return (CHBNetBlockInformationClientBaseBroker *)hbGetProxyMajor(sHBNetBlockInformation, text, createProxy4, value, 1);
}

int navProcessId()
{
    CHBLoggerData loggerData;
    hbClockTime(loggerData);
    return handle(loggerData.m_value, loggerData.m_value2, 1000000, 0);
}
