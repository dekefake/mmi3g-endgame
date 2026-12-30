#ifndef SWDLPROXIES_H
#define SWDLPROXIES_H

#pragma interface
#include "../object/CChannelList.h"
#include "CHBProxyBase.h"
#include "../object/CHBSqlStringList.h"
#include "CHBString.h"
#include "../object/CNavSegmentCards.h"
#include "../object/CNavSelection.h"
#include "../object/CPersistenceData.h"
#include "../object/CPersistenceIntArray.h"
#include "../object/CSwdlDomainVersions.h"
#include "../object/CSystemUptime.h"
#include "../object/CTmcIdList.h"

class CSPSwdlConfigProxy : public CHBProxyBase {
public:
    CSPSwdlConfigProxy();
    virtual ~CSPSwdlConfigProxy();

    CSwdlDomainVersions m_swdlDomainVersions1;
    CHBString m_string;
    CSwdlDomainVersions m_swdlDomainVersions2;
    int m_176[7];
    CHBSqlStringList m_sqlStringList;
    CTmcIdList m_tmcIdList1;
    CTmcIdList m_tmcIdList2;
    CTmcIdList m_tmcIdList3;
};

class CSPSwdlClientProxy : public CHBProxyBase {
public:
    CSPSwdlClientProxy();
    virtual ~CSPSwdlClientProxy();
};

class CSPSwdlDevCtrlProxy : public CHBProxyBase {
public:
    CSPSwdlDevCtrlProxy();
    virtual ~CSPSwdlDevCtrlProxy();

    int m_100[4];
    CHBSqlStringList m_sqlStringList1;
    CHBSqlStringList m_sqlStringList2;
    int m_148[33];
    CHBSqlStringList m_sqlStringList3;
    CHBSqlStringList m_sqlStringList4;
    CChannelList m_channelList;
    int m_328[3];
    CTmcIdList m_tmcIdList1;
    CHBSqlStringList m_sqlStringList5;
    int m_372[2];
    CHBString m_string1;
    int m_384;
    CHBString m_string2;
    int m_392[2];
    CTmcIdList m_tmcIdList2;
    CTmcIdList m_tmcIdList3;
};

class CSPHStartupProxy : public CHBProxyBase {
public:
    CSPHStartupProxy();
    virtual ~CSPHStartupProxy();
};

class CPPhonebookProxy : public CHBProxyBase {
public:
    CPPhonebookProxy();
    virtual ~CPPhonebookProxy();

    CHBString m_string1;
    int m_104[24];
    CHBSqlStringList m_sqlStringList1;
    CPersistenceIntArray m_persistenceIntArray1;
    CHBSqlStringList m_sqlStringList2;
    CChannelList m_channelList1;
    CHBSqlStringList m_sqlStringList3;
    int m_280;
    CPersistenceIntArray m_persistenceIntArray2;
    CChannelList m_channelList2;
    int m_316[2];
    CTmcIdList m_tmcIdList;
    CHBSqlStringList m_sqlStringList4;
    int m_356[6];
    CHBString m_string2;
    CHBString m_string3;
    CHBString m_string4;
    CHBString m_string5;
};

class CSPHSwdlLoggingProxy : public CHBProxyBase {
public:
    CSPHSwdlLoggingProxy();
    virtual ~CSPHSwdlLoggingProxy();

    int m_100[21];
    CHBSqlStringList m_sqlStringList1;
    CPersistenceIntArray m_persistenceIntArray1;
    int m_216[2];
    CHBString m_string1;
    CHBString m_string2;
    int m_232;
    CHBString m_string3;
    int m_240;
    CPersistenceIntArray m_persistenceIntArray2;
    int m_260[2];
    CPersistenceIntArray m_persistenceIntArray3;
    CPersistenceIntArray m_persistenceIntArray4;
    CHBSqlStringList m_sqlStringList2;
    int m_316;
    CHBString m_string4;
    CHBString m_string5;
    CHBString m_string6;
};

class CSwdlConnectionInfo {
public:
    CSwdlConnectionInfo();
    ~CSwdlConnectionInfo();

    int m_0[2];
};

class CSwdlModuleStateList {
public:
    CSwdlModuleStateList();
    ~CSwdlModuleStateList();

    int m_0[6];
};

class CSPHSwdlProgressProxy : public CHBProxyBase {
public:
    CSPHSwdlProgressProxy();
    virtual ~CSPHSwdlProgressProxy();

    CSwdlConnectionInfo m_swdlConnectionInfo;
    CSwdlModuleStateList m_swdlModuleStateList;
    CHBSqlStringList m_sqlStringList1;
    int m_148;
    CHBSqlStringList m_sqlStringList2;
    int m_168[22];
    CHBString m_string1;
    int m_260[2];
    CHBString m_string2;
    int m_272;
    CHBString m_string3;
    int m_280[3];
    CHBString m_string4;
};

class CSPHOnOffProxy : public CHBProxyBase {
public:
    CSPHOnOffProxy();
    virtual ~CSPHOnOffProxy();

    CSystemUptime m_systemUptime1;
    CSystemUptime m_systemUptime2;
    int m_132;
    CPersistenceData m_persistenceData1;
    CPersistenceData m_persistenceData2;
};

class CSGOnOffProxy : public CHBProxyBase {
public:
    CSGOnOffProxy();
    virtual ~CSGOnOffProxy();
};

class CSGRouteTreeExtensionProxy : public CHBProxyBase {
public:
    CSGRouteTreeExtensionProxy();
    virtual ~CSGRouteTreeExtensionProxy();

    int m_100[5];
    CNavSelection m_navSelection;
    CNavSegmentCards m_navSegmentCards;
};

class CSGBTTelephonyProxy : public CHBProxyBase {
public:
    CSGBTTelephonyProxy();
    virtual ~CSGBTTelephonyProxy();

    int m_100[3];
    CHBSqlStringList m_sqlStringList;
};

#endif
