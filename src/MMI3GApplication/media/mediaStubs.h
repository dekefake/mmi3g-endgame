#ifndef MEDIASTUBS_H
#define MEDIASTUBS_H

#pragma interface
#include "../object/CHBStubBase.h"
#include "../object/CMediaList.h"
#include "../object/CMlDeviceInfoAttribute1.h"
#include "../object/CMlDeviceList.h"
#include "../object/CMountpointList.h"

class CSGDriveControlStub : public CHBStubBase {
public:
    CSGDriveControlStub();
    virtual ~CSGDriveControlStub();
};

class CSGMediaDetectorStub : public CHBStubBase {
public:
    CSGMediaDetectorStub();
    virtual ~CSGMediaDetectorStub();

    CMountpointList m_mountpointList;
    CMediaList m_mediaList;
};

class CSGNADTelephonyAttribute1 {
public:
    CSGNADTelephonyAttribute1();
    ~CSGNADTelephonyAttribute1();

    int m_0;
};

class CSGNADTelephonyStub : public CHBStubBase {
public:
    CSGNADTelephonyStub();
    virtual ~CSGNADTelephonyStub();

    CSGNADTelephonyAttribute1 m_sgnadTelephonyAttribute1;
};

class CMlDeviceInfoStub : public CHBStubBase {
public:
    CMlDeviceInfoStub();
    virtual ~CMlDeviceInfoStub();

    CMlDeviceInfoAttribute1 m_mlDeviceInfoAttribute1;
    CMlDeviceList m_mlDeviceList;
};

#endif
