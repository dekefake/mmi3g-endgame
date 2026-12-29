#ifndef SDARSTUNERPAYLOAD_H
#define SDARSTUNERPAYLOAD_H

#include "CHBPayloadStream.h"

enum ESDARSTunerValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue1 &value);

enum ESDARSTunerValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue2 &value);

enum ESDARSTunerValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue3 &value);

enum ESDARSTunerValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue4 &value);

enum ESDARSTunerValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue5 &value);

enum ESDARSTunerValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue6 &value);

enum ESDARSTunerValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue7 &value);

enum ESDARSTunerValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue8 &value);

enum ESDARSTunerValue9 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue9 &value);

enum ESDARSTunerValue10 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue10 &value);

enum ESDARSTunerValue11 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue11 &value);

enum ESDARSTunerValue12 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue12 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue12 &value);

enum ESDARSTunerValue13 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue13 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue13 &value);

enum ESDARSTunerValue14 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue14 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue14 &value);

enum ESDARSTunerValue15 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue15 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue15 &value);

enum ESDARSTunerValue16 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue16 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue16 &value);

enum ESDARSTunerValue17 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue17 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue17 &value);

struct SSDARSTunerData1 {
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSDARSTunerData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSDARSTunerData1 &value);

struct SSDARSTunerData2 {
    int m_data[7];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSDARSTunerData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSDARSTunerData2 &value);

struct SSDARSTunerData3 {
    int m_data[8];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSDARSTunerData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSDARSTunerData3 &value);

struct SSDARSTunerData4 {
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSDARSTunerData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSDARSTunerData4 &value);

enum ESDARSTunerValue18 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue18 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue18 &value);

enum ESDARSTunerValue19 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerValue19 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerValue19 &value);

struct CSPHSDARSTunerRequest {
    ESDARSTunerValue18 m_0;
    bool m_4;
    ESDARSTunerValue19 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSDARSTunerRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHSDARSTunerRequest &value);

#endif
