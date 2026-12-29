#ifndef DVDOBJECTS_H
#define DVDOBJECTS_H

#pragma interface
#include "../object/CDriveLoaderInfo.h"
#include "../object/CSGDriveControlStub1.h"

class CGDriveIf : public CSGDriveControlStub1 {
public:
    CGDriveIf();
    virtual ~CGDriveIf();
};

class CGDriveFsmHandlerBase {
public:
    CGDriveFsmHandlerBase();
    virtual ~CGDriveFsmHandlerBase();
};

class CGDriveFsmHandler : public CGDriveFsmHandlerBase {
public:
    CGDriveFsmHandler();
    virtual ~CGDriveFsmHandler();
};

#endif
