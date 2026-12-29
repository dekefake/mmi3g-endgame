#ifndef DTCPSETUPPAYLOAD_H
#define DTCPSETUPPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CBTDeviceAddress.h"
#include "CHBByteBuffer.h"

struct SDTCPSetupData1 {
    CBTDeviceAddress m_0;
    unsigned short m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPSetupData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPSetupData1 &value);

struct SDTCPSetupData2 {
    unsigned short m_0;
    unsigned m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPSetupData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPSetupData2 &value);

enum EDTCPSetupValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPSetupValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPSetupValue1 &value);

enum EDTCPSetupValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPSetupValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPSetupValue2 &value);

enum EDTCPSetupValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPSetupValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPSetupValue3 &value);

struct SDTCPSetupData3 {
    bool m_0;
    bool m_1;
    bool m_2;
    unsigned short m_4;
    unsigned short m_6;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPSetupData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPSetupData3 &value);

struct CSGDTCPSetupResponse {
    CHBByteBuffer m_0;
    CHBByteBuffer m_24;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDTCPSetupResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGDTCPSetupResponse &value);

struct CSGDTCPSetupRequest {
    CHBByteBuffer m_0;
    CHBByteBuffer m_24;
    CHBByteBuffer m_48;
    SDTCPSetupData3 m_72;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDTCPSetupRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGDTCPSetupRequest &value);

#endif
