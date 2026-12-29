#ifndef TMCSTUBS_H
#define TMCSTUBS_H

#pragma interface
#include "../object/CHBString.h"
#include "../object/CHBStubBase.h"
#include "../object/CTmcCountryName.h"
#include "../object/CTmcLocationTableList.h"

class CSGTmcWndCmdStub : public CHBStubBase {
public:
    CSGTmcWndCmdStub();
    virtual ~CSGTmcWndCmdStub();

    int m_108[2];
    CHBString m_string;
    int m_120;
    CTmcLocationTableList m_tmcLocationTableList;
};

class CTmcDataServiceBase : public CHBStubBase {
public:
    CTmcDataServiceBase();
    virtual ~CTmcDataServiceBase();
};

class CSGTmcCmdCtrlStub : public CHBStubBase {
public:
    CSGTmcCmdCtrlStub();
    virtual ~CSGTmcCmdCtrlStub();

    int m_108;
    CTmcCountryName m_tmcCountryName;
    CTmcLocationTableList m_tmcLocationTableList;
};

#endif
