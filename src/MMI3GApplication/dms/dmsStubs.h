#ifndef DMSSTUBS_H
#define DMSSTUBS_H

#pragma interface
#include "../object/CHBDmsTableChange.h"
#include "../object/CHBStubBase.h"

class CHBDmsSqlStub : public CHBStubBase {
public:
    CHBDmsSqlStub();
    virtual ~CHBDmsSqlStub();

    CHBDmsTableChange m_dmsTableChange;
};

class CHBDmsAdministrationStub : public CHBStubBase {
public:
    CHBDmsAdministrationStub();
    virtual ~CHBDmsAdministrationStub();
};

class CHBDmsSourceChange {
public:
    CHBDmsSourceChange();
    ~CHBDmsSourceChange();

    int m_0;
};

class CHBDmsSourceStub : public CHBStubBase {
public:
    CHBDmsSourceStub();
    virtual ~CHBDmsSourceStub();

    CHBDmsSourceChange m_dmsSourceChange;
};

#endif
