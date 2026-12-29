/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CSGTmcWndCmdClientBaseBroker {
public:
    static CSGTmcWndCmdClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08d5f074");
};

class CStringList {
public:
    CStringList &operator=(CStringList &) __asm__("FUN_0832d5f8");
};

class CNavResult2IntListData {
public:
    int m_value;
    CHBString m_string;
};

class CNavResult2IntListData2 {
public:
    int m_value;
    CHBString m_string;
};

class CNavResult2IntListData3 {
public:
    int m_value;
    CStringList m_stringList;
};

class CNavResult2IntListData4 {
public:
    int m_value;
    CStringList m_stringList;
};

class CHBLoggerData {
public:
    int m_value;
    int m_value2;
};

void createProxy() __asm__("FUN_08d5f498");
extern const char sSGTmcWndCmd[] __asm__("s_0983bbe4");

int handle(int, int, int, int) __asm__("FUN_0804c428");
int hbClockTime(CHBLoggerData &) __asm__("FUN_080807f0");
void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
CNavResult2IntListData &operatorValue(CNavResult2IntListData *navResult2IntListData, CNavResult2IntListData2 *navResult2IntListData2) __asm__("FUN_08db3b60");
CNavResult2IntListData3 &operatorValue2(CNavResult2IntListData3 *navResult2IntListData3, CNavResult2IntListData4 *navResult2IntListData4) __asm__("FUN_08db4380");
int navProcessId() __asm__("FUN_08df1770");

CSGTmcWndCmdClientBaseBroker *CSGTmcWndCmdClientBaseBroker::attach(const char *text, int value)
{
    return (CSGTmcWndCmdClientBaseBroker *)hbGetProxyMajor(sSGTmcWndCmd, text, createProxy, value, 1);
}

CNavResult2IntListData &operatorValue(CNavResult2IntListData *navResult2IntListData, CNavResult2IntListData2 *navResult2IntListData2)
{
    navResult2IntListData->m_value = navResult2IntListData2->m_value;
    navResult2IntListData->m_string = navResult2IntListData2->m_string;
    return *navResult2IntListData;
}

CNavResult2IntListData3 &operatorValue2(CNavResult2IntListData3 *navResult2IntListData3, CNavResult2IntListData4 *navResult2IntListData4)
{
    navResult2IntListData3->m_value = navResult2IntListData4->m_value;
    navResult2IntListData3->m_stringList = navResult2IntListData4->m_stringList;
    return *navResult2IntListData3;
}

int navProcessId()
{
    CHBLoggerData loggerData;
    hbClockTime(loggerData);
    return handle(loggerData.m_value, loggerData.m_value2, 1000000, 0);
}
