#ifndef DTCPSTUBS_H
#define DTCPSTUBS_H

#pragma interface
#include "../object/CDTCPJobStatus.h"
#include "../object/CHBStubBase.h"

class CGDTCPDebugStub : public CHBStubBase {
public:
    CGDTCPDebugStub();
    virtual ~CGDTCPDebugStub();
};

class CGDTCPStub : public CHBStubBase {
public:
    CGDTCPStub();
    virtual ~CGDTCPStub();

    CDTCPJobStatus m_dtcpJobStatus;
};

#endif
