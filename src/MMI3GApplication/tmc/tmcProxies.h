#ifndef TMCPROXIES_H
#define TMCPROXIES_H

#pragma interface
#include "CHBProxyBase.h"
#include "CHBString.h"
#include "../object/CTmcCountryName.h"
#include "../object/CTmcEventList.h"
#include "../object/CTmcIdList.h"
#include "../object/CTmcLocationTableList.h"

class CSGTmcWindowClientProxy : public CHBProxyBase {
public:
    CSGTmcWindowClientProxy();
    virtual ~CSGTmcWindowClientProxy();

    int m_100[5];
    CTmcIdList m_tmcIdList;
};

class CTmcMessageRequests {
public:
    CTmcMessageRequests();
    ~CTmcMessageRequests();

    int m_0;
};

class CSGTmcDataClientProxy : public CHBProxyBase {
public:
    CSGTmcDataClientProxy();
    virtual ~CSGTmcDataClientProxy();

    int m_100[5];
    CTmcMessageRequests m_tmcMessageRequests;
};

class CTmcFilterList {
public:
    CTmcFilterList();
    ~CTmcFilterList();

    int m_0[9];
};

class CSGTmcCmdCtrlProxy : public CHBProxyBase {
public:
    CSGTmcCmdCtrlProxy();
    virtual ~CSGTmcCmdCtrlProxy();

    int m_100;
    CTmcCountryName m_tmcCountryName;
    CTmcLocationTableList m_tmcLocationTableList;
    int m_168[7];
    CTmcFilterList m_tmcFilterList;
};

class CSGTmcWndCmdProxy : public CHBProxyBase {
public:
    CSGTmcWndCmdProxy();
    virtual ~CSGTmcWndCmdProxy();

    int m_100[2];
    CHBString m_string;
    int m_112;
    CTmcLocationTableList m_tmcLocationTableList;
    int m_168[5];
    CTmcFilterList m_tmcFilterList;
    CTmcEventList m_tmcEventList;
};

#endif
