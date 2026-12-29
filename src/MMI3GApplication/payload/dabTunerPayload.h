#ifndef DABTUNERPAYLOAD_H
#define DABTUNERPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"

enum EDABTunerValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue1 &value);

enum EDABTunerValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue2 &value);

enum EDABTunerValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue3 &value);

enum EDABTunerValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue4 &value);

enum EDABTunerValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue5 &value);

enum EDABTunerValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue6 &value);

enum EDABTunerValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue7 &value);

enum EDABTunerValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue8 &value);

enum EDABTunerValue9 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue9 &value);

enum EDABTunerValue10 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue10 &value);

enum EDABTunerValue11 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue11 &value);

enum EDABTunerValue12 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue12 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue12 &value);

enum EDABTunerValue13 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue13 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue13 &value);

enum EDABTunerValue14 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue14 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue14 &value);

enum EDABTunerValue15 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerValue15 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerValue15 &value);

struct CSPHDABTunerRequest {
    EDABTunerValue11 m_0;
    int m_4;
    unsigned short m_8;
    bool m_10;
    unsigned short m_12;
    bool m_14;
    EDABTunerValue12 m_16;
    EDABTunerValue13 m_20;
    int m_24;
    CHBString m_28;
    EDABTunerValue10 m_32;
    unsigned m_36;
    EDABTunerValue8 m_40;
    EDABTunerValue14 m_44;
    EDABTunerValue6 m_48;
    unsigned short m_52;
    EDABTunerValue15 m_56;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDABTunerRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHDABTunerRequest &value);

#endif
