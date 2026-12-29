#ifndef VCARDEXCHANGEOBJECTS_H
#define VCARDEXCHANGEOBJECTS_H

#pragma interface
#include "../object/CHBString.h"
#include "../object/SAIdList.h"

class CAddressbookAction {
public:
    CAddressbookAction();
    virtual ~CAddressbookAction();

    int m_4[2];
};

class CAdbAction : public CAddressbookAction {
public:
    CAdbAction();
    virtual ~CAdbAction();
};

class CStartupAction : public CAdbAction {
public:
    CStartupAction();
    virtual ~CStartupAction();
};

class CStartViewAction : public CAdbAction {
public:
    CStartViewAction();
    virtual ~CStartViewAction();
};

class CViewWindowAction : public CAdbAction {
public:
    CViewWindowAction();
    virtual ~CViewWindowAction();
};

class CStartSpellerAction : public CAdbAction {
public:
    CStartSpellerAction();
    virtual ~CStartSpellerAction();
};

class CSpellerRemoveCharAction : public CAdbAction {
public:
    CSpellerRemoveCharAction();
    virtual ~CSpellerRemoveCharAction();
};

class CImportVCardAction : public CAdbAction {
public:
    CImportVCardAction();
    virtual ~CImportVCardAction();

    int m_12[2];
    SAIdList m_saIdList;
};

class CExportVCardAction : public CAdbAction {
public:
    CExportVCardAction();
    virtual ~CExportVCardAction();

    int m_12;
    CHBString m_string;
    int m_20[2];
    SAIdList m_saIdList;
};

#endif
