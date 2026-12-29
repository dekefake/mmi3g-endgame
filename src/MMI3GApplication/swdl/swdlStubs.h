#ifndef SWDLSTUBS_H
#define SWDLSTUBS_H

#pragma interface
#include "../object/CHBString.h"
#include "../object/CHBStubBase.h"
#include "../object/CSwdlDomainVersions.h"

class CSPHSwdlProgressStubBase {
public:
    CSPHSwdlProgressStubBase();
    virtual ~CSPHSwdlProgressStubBase();

    int m_4[49];
};

class CSPHSwdlProgressStub : public CSPHSwdlProgressStubBase {
public:
    CSPHSwdlProgressStub();
    virtual ~CSPHSwdlProgressStub();

    CHBString m_string;
};

class CSPHSwdlSelectionStubBase {
public:
    CSPHSwdlSelectionStubBase();
    virtual ~CSPHSwdlSelectionStubBase();
};

class CSPHSwdlSelectionStub : public CSPHSwdlSelectionStubBase {
public:
    CSPHSwdlSelectionStub();
    virtual ~CSPHSwdlSelectionStub();
};

class CSPHSwdlLoggingStubBase {
public:
    CSPHSwdlLoggingStubBase();
    virtual ~CSPHSwdlLoggingStubBase();
};

class CSPHSwdlLoggingStub : public CSPHSwdlLoggingStubBase {
public:
    CSPHSwdlLoggingStub();
    virtual ~CSPHSwdlLoggingStub();
};

class CSPHSwdlDeviceInfoStubBase {
public:
    CSPHSwdlDeviceInfoStubBase();
    virtual ~CSPHSwdlDeviceInfoStubBase();
};

class CSPHSwdlDeviceInfoStub : public CSPHSwdlDeviceInfoStubBase {
public:
    CSPHSwdlDeviceInfoStub();
    virtual ~CSPHSwdlDeviceInfoStub();
};

class CSPSwdlConfigStub : public CHBStubBase {
public:
    CSPSwdlConfigStub();
    virtual ~CSPSwdlConfigStub();

    CSwdlDomainVersions m_swdlDomainVersions1;
    CHBString m_string;
    CSwdlDomainVersions m_swdlDomainVersions2;
};

class CSPSwdlClientStub : public CHBStubBase {
public:
    CSPSwdlClientStub();
    virtual ~CSPSwdlClientStub();
};

class CSGOnOffStub : public CHBStubBase {
public:
    CSGOnOffStub();
    virtual ~CSGOnOffStub();
};

class CHBMOSTInformationStub : public CHBStubBase {
public:
    CHBMOSTInformationStub();
    virtual ~CHBMOSTInformationStub();
};

#endif
