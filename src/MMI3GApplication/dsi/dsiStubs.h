#ifndef DSISTUBS_H
#define DSISTUBS_H

#pragma interface
#include "../object/CHBStubBase.h"

class CDSIService : public CHBStubBase {
public:
    CDSIService();
    virtual ~CDSIService();
};

class CDSIShellStub : public CHBStubBase {
public:
    CDSIShellStub();
    virtual ~CDSIShellStub();
};

#endif
