#ifndef VIDEOSTUBS_H
#define VIDEOSTUBS_H

#pragma interface
#include "../object/CHBStubBase.h"
#include "../object/CSGVideoManagementAttribute1.h"

class CSGVideoManagementAdminAttribute1 {
public:
    CSGVideoManagementAdminAttribute1();
    ~CSGVideoManagementAdminAttribute1();

    int m_0;
};

class CSGVideoManagementAdminStub : public CHBStubBase {
public:
    CSGVideoManagementAdminStub();
    virtual ~CSGVideoManagementAdminStub();

    CSGVideoManagementAdminAttribute1 m_sgVideoManagementAdminAttribute1;
};

class CSGVideoManagementStub : public CHBStubBase {
public:
    CSGVideoManagementStub();
    virtual ~CSGVideoManagementStub();

    int m_108;
    CSGVideoManagementAttribute1 m_sgVideoManagementAttribute1;
};

#endif
