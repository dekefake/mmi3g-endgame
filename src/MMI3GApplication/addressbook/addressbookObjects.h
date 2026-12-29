#ifndef ADDRESSBOOKOBJECTS_H
#define ADDRESSBOOKOBJECTS_H

#pragma interface
#include "../object/CAddressbookTask.h"
#include "../object/CHBString.h"

class CAddressbookPhone {
public:
    CAddressbookPhone();
    virtual ~CAddressbookPhone();

    int m_4[2];
    CHBString m_string;
};

class CNaviContainer {
public:
    CNaviContainer();
    ~CNaviContainer();

    int m_0[26];
};

class CAddressbookNavi {
public:
    CAddressbookNavi();
    virtual ~CAddressbookNavi();

    int m_4[4];
    CNaviContainer m_naviContainer;
    int m_124;
    CHBString m_string1;
    CHBString m_string2;
    CHBString m_string3;
};

class CAddressbookTaskA : public CAddressbookTask {
public:
    CAddressbookTaskA();
    virtual ~CAddressbookTaskA();
};

class CAddressbookTaskB : public CAddressbookTask {
public:
    CAddressbookTaskB();
    virtual ~CAddressbookTaskB();
};

#endif
