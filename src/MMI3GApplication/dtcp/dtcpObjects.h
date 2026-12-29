#ifndef DTCPOBJECTS_H
#define DTCPOBJECTS_H

#pragma interface
#include "../object/CGMmeMostDevConfig.h"
#include "../object/CHBLogDevBase.h"
#include "../object/CSyncDeviceConfig.h"

class CSyncDataInfoFunction {
public:
    CSyncDataInfoFunction();
    ~CSyncDataInfoFunction();

    int m_0[118];
};

class CDTCPFunction120 {
public:
    CDTCPFunction120();
    ~CDTCPFunction120();

    int m_0[120];
};

class CDTCPControlPacketFunction {
public:
    CDTCPControlPacketFunction();
    ~CDTCPControlPacketFunction();

    int m_0[149];
};

class CDTCPStatusFunction {
public:
    CDTCPStatusFunction();
    ~CDTCPStatusFunction();

    int m_0[149];
};

class CDTCPCipherStatusFunction {
public:
    CDTCPCipherStatusFunction();
    ~CDTCPCipherStatusFunction();

    int m_0[130];
};

class CDTCPInfoFunction {
public:
    CDTCPInfoFunction();
    ~CDTCPInfoFunction();

    int m_0[136];
};

class CDTCPFunction125 {
public:
    CDTCPFunction125();
    ~CDTCPFunction125();

    int m_0;
};

class CDTCPLogDev : public CHBLogDevBase {
public:
    CDTCPLogDev();
    virtual ~CDTCPLogDev();

    CSyncDataInfoFunction m_syncDataInfoFunction;
    CDTCPFunction120 m_dtcpFunction120;
    CDTCPControlPacketFunction m_dtcpControlPacketFunction;
    CDTCPStatusFunction m_dtcpStatusFunction;
    CDTCPCipherStatusFunction m_dtcpCipherStatusFunction;
    CDTCPInfoFunction m_dtcpInfoFunction;
    CDTCPFunction125 m_dtcpFunction125;
};

class CGMmeMostSyncConfig : public CSyncDeviceConfig {
public:
    CGMmeMostSyncConfig();
    virtual ~CGMmeMostSyncConfig();
};

#endif
