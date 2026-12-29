#ifndef WAVEPLAYERPAYLOAD_H
#define WAVEPLAYERPAYLOAD_H

#include "CHBPayloadStream.h"
#include "SMapviewerData1.h"

enum EWavePlayerValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWavePlayerValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EWavePlayerValue1 &value);

enum EWavePlayerValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWavePlayerValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EWavePlayerValue2 &value);

enum EWavePlayerValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWavePlayerValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EWavePlayerValue3 &value);

enum EWavePlayerValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWavePlayerValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EWavePlayerValue4 &value);

enum EWavePlayerValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWavePlayerValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EWavePlayerValue5 &value);

enum EWavePlayerValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWavePlayerValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EWavePlayerValue6 &value);

enum EWavePlayerValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWavePlayerValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EWavePlayerValue7 &value);

enum EWavePlayerValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWavePlayerValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EWavePlayerValue8 &value);

enum EWavePlayerValue9 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWavePlayerValue9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EWavePlayerValue9 &value);

enum EWavePlayerValue10 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWavePlayerValue10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EWavePlayerValue10 &value);

enum EWavePlayerValue11 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWavePlayerValue11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EWavePlayerValue11 &value);

struct CSPHWavePlayerResponse {
    SMapviewerData1 m_0;
    EWavePlayerValue10 m_4;
    EWavePlayerValue11 m_8;
    EWavePlayerValue9 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHWavePlayerResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHWavePlayerResponse &value);

enum EWavePlayerValue12 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EWavePlayerValue12 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EWavePlayerValue12 &value);

struct CSPHWavePlayerRequest {
    SMapviewerData1 m_0;
    EWavePlayerValue12 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHWavePlayerRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHWavePlayerRequest &value);

#endif
