#ifndef MEDIAPROXIES_H
#define MEDIAPROXIES_H

#pragma interface
#include "../object/CDriveInformation.h"
#include "../object/CDriveLoaderInfo.h"
#include "CHBProxyBase.h"
#include "CHBString.h"
#include "../object/CMediaList.h"
#include "../object/CMountpointList.h"

class CSGDriveControlProxy : public CHBProxyBase {
public:
    CSGDriveControlProxy();
    virtual ~CSGDriveControlProxy();

    int m_100[12];
    CDriveLoaderInfo m_driveLoaderInfo;
    int m_176[6];
    CDriveInformation m_driveInformation;
};

class CSGMediaDetectorProxy : public CHBProxyBase {
public:
    CSGMediaDetectorProxy();
    virtual ~CSGMediaDetectorProxy();

    CMountpointList m_mountpointList;
    CMediaList m_mediaList;
    CHBString m_string1;
    CHBString m_string2;
    CHBString m_string3;
};

class CSGDisplayManagementProxy : public CHBProxyBase {
public:
    CSGDisplayManagementProxy();
    virtual ~CSGDisplayManagementProxy();
};

#endif
