#ifndef PERSISTENCESTUBS_H
#define PERSISTENCESTUBS_H

#pragma interface
#include "../object/CHBStubBase.h"

class CSGDTCPParamLoaderStub : public CHBStubBase {
public:
    CSGDTCPParamLoaderStub();
    virtual ~CSGDTCPParamLoaderStub();
};

class CSGPersistencyAdminStub : public CHBStubBase {
public:
    CSGPersistencyAdminStub();
    virtual ~CSGPersistencyAdminStub();
};

class CSGPersistencyStub : public CHBStubBase {
public:
    CSGPersistencyStub();
    virtual ~CSGPersistencyStub();
};

class CErrorMemoryStatusClient : public CHBStubBase {
public:
    CErrorMemoryStatusClient();
    virtual ~CErrorMemoryStatusClient();
};

#endif
