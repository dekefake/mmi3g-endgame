#ifndef DIAGSTUBS_H
#define DIAGSTUBS_H

#pragma interface
#include "../object/CHBStubBase.h"

class CSPDiagHddStub : public CHBStubBase {
public:
    CSPDiagHddStub();
    virtual ~CSPDiagHddStub();
};

class CSPDiagSerStub : public CHBStubBase {
public:
    CSPDiagSerStub();
    virtual ~CSPDiagSerStub();
};

class CSPHUsbDeviceInfoStub : public CHBStubBase {
public:
    CSPHUsbDeviceInfoStub();
    virtual ~CSPHUsbDeviceInfoStub();
};

class CSGErrorMemoryAppStub : public CHBStubBase {
public:
    CSGErrorMemoryAppStub();
    virtual ~CSGErrorMemoryAppStub();
};

class CSGErrorMemoryCtrlStub : public CHBStubBase {
public:
    CSGErrorMemoryCtrlStub();
    virtual ~CSGErrorMemoryCtrlStub();
};

#endif
