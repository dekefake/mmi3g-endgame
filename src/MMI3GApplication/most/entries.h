#ifndef ENTRIES_H
#define ENTRIES_H

#pragma interface
#include "../object/CEntryBase.h"
#include "../object/CHBParaString.h"
#include "../object/CHBParaTag.h"
#include "../object/CMostFlagField.h"
#include "../object/CSrmView15.h"

class CNavRouteCriteriaFunction : public CEntryBase {
public:
    CNavRouteCriteriaFunction();
    virtual ~CNavRouteCriteriaFunction();

    int m_336;
    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
    CHBParaTag m_paraTag4;
};

class CTelephoneFunction424 : public CEntryBase {
public:
    CTelephoneFunction424();
    virtual ~CTelephoneFunction424();

    int m_336;
    CHBParaString m_paraString;
    int m_360[7];
    CHBParaTag m_paraTag;
};

class CTelephoneFunction466 : public CEntryBase {
public:
    CTelephoneFunction466();
    virtual ~CTelephoneFunction466();

    int m_336;
    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
};

class CTelephoneFunction490 : public CEntryBase {
public:
    CTelephoneFunction490();
    virtual ~CTelephoneFunction490();

    int m_336;
    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
};

class CTelephoneFunction491 : public CEntryBase {
public:
    CTelephoneFunction491();
    virtual ~CTelephoneFunction491();

    int m_336;
    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
    CHBParaTag m_paraTag4;
};

class CTelephoneFunction510 : public CEntryBase {
public:
    CTelephoneFunction510();
    virtual ~CTelephoneFunction510();

    int m_336;
    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
};

class CTelephoneFunction511 : public CEntryBase {
public:
    CTelephoneFunction511();
    virtual ~CTelephoneFunction511();

    int m_336;
    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
    CHBParaTag m_paraTag4;
    CHBParaString m_paraString;
};

class CTelephoneFunction514 : public CEntryBase {
public:
    CTelephoneFunction514();
    virtual ~CTelephoneFunction514();

    int m_336;
    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
};

class CTelephoneRecordc4f : public CEntryBase {
public:
    CTelephoneRecordc4f();
    virtual ~CTelephoneRecordc4f();

    int m_336;
    CHBParaTag m_paraTag1;
    CHBParaString m_paraString;
    int m_384[7];
    CHBParaTag m_paraTag2;
    CMostFlagField m_mostFlagField;
    CHBParaTag m_paraTag3;
    CHBParaTag m_paraTag4;
};

class CTelephoneRecordc50 : public CEntryBase {
public:
    CTelephoneRecordc50();
    virtual ~CTelephoneRecordc50();

    int m_336;
    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CHBParaTag m_paraTag3;
};

class CTelephoneRecordc52 : public CEntryBase {
public:
    CTelephoneRecordc52();
    virtual ~CTelephoneRecordc52();

    int m_336;
    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
    CMostFlagField m_mostFlagField;
    CHBParaTag m_paraTag3;
};

class CTelephoneRecordc54 : public CEntryBase {
public:
    CTelephoneRecordc54();
    virtual ~CTelephoneRecordc54();

    int m_336;
    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
};

#endif
