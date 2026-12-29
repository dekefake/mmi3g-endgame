#ifndef TMCOBJECTS_H
#define TMCOBJECTS_H

#pragma interface
#include "../object/CHBString.h"
#include "../object/CTmcIdList.h"

class CTmcEventPartList {
public:
    CTmcEventPartList();
    ~CTmcEventPartList();

    int m_0[5];
};

class CTmcEventPhraseList {
public:
    CTmcEventPhraseList();
    ~CTmcEventPhraseList();

    int m_0[5];
};

class CTmcQuantifierList {
public:
    CTmcQuantifierList();
    ~CTmcQuantifierList();

    int m_0[4];
};

class CTmcStretchList {
public:
    CTmcStretchList();
    ~CTmcStretchList();

    int m_0[15];
};

class CTmcEventData {
public:
    CTmcEventData();
    virtual ~CTmcEventData();

    int m_4;
    CTmcEventPartList m_tmcEventPartList;
    CTmcEventPhraseList m_tmcEventPhraseList;
    CTmcQuantifierList m_tmcQuantifierList;
    CTmcStretchList m_tmcStretchList;
    CHBString m_string;
};

class CTmcEvent : public CTmcEventData {
public:
    CTmcEvent();
    virtual ~CTmcEvent();

    int m_128[10];
    CTmcIdList m_tmcIdList;
};

class CTmcWindowItem {
public:
    CTmcWindowItem();
    virtual ~CTmcWindowItem();

    CTmcIdList m_tmcIdList;
    int m_20[2];
    CHBString m_string1;
    CHBString m_string2;
    CHBString m_string3;
    int m_40;
    CHBString m_string4;
};

class CTmcAreaKey {
public:
    CTmcAreaKey();
    virtual ~CTmcAreaKey();
};

class CTmcRouteKey : public CTmcAreaKey {
public:
    CTmcRouteKey();
    virtual ~CTmcRouteKey();
};

class CTmcRadiusKey : public CTmcAreaKey {
public:
    CTmcRadiusKey();
    virtual ~CTmcRadiusKey();
};

class CTmcKey : public CTmcAreaKey {
public:
    CTmcKey();
    virtual ~CTmcKey();
};

#endif
