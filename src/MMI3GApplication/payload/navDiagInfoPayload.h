#ifndef NAVDIAGINFOPAYLOAD_H
#define NAVDIAGINFOPAYLOAD_H

#include "CHBPayloadStream.h"

struct SNavDiagInfoData1 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavDiagInfoData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavDiagInfoData1 &value);

struct SNavDiagInfoData2 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavDiagInfoData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavDiagInfoData2 &value);

enum ENavDiagInfoValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavDiagInfoValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavDiagInfoValue1 &value);

enum ENavDiagInfoValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavDiagInfoValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavDiagInfoValue2 &value);

enum ENavDiagInfoValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavDiagInfoValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavDiagInfoValue3 &value);

enum ENavDiagInfoValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavDiagInfoValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavDiagInfoValue4 &value);

enum ENavDiagInfoValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavDiagInfoValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavDiagInfoValue5 &value);

enum ENavDiagInfoValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavDiagInfoValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavDiagInfoValue6 &value);

struct SNavDiagInfoData3 {
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavDiagInfoData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavDiagInfoData3 &value);

enum ENavDiagInfoValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavDiagInfoValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavDiagInfoValue7 &value);

enum ENavDiagInfoValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavDiagInfoValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavDiagInfoValue8 &value);

enum ENavDiagInfoValue9 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavDiagInfoValue9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavDiagInfoValue9 &value);

enum ENavDiagInfoValue10 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavDiagInfoValue10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavDiagInfoValue10 &value);

enum ENavDiagInfoValue11 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavDiagInfoValue11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavDiagInfoValue11 &value);

struct CSPHNavDiagInfoRequest {
    ENavDiagInfoValue11 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHNavDiagInfoRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHNavDiagInfoRequest &value);

#endif
