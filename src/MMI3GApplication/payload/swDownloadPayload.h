#ifndef SWDOWNLOADPAYLOAD_H
#define SWDOWNLOADPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"

enum ESWDownloadValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue1 &value);

enum ESWDownloadValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue2 &value);

enum ESWDownloadValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue3 &value);

enum ESWDownloadValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue4 &value);

enum ESWDownloadValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue5 &value);

enum ESWDownloadValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue6 &value);

enum ESWDownloadValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue7 &value);

enum ESWDownloadValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue8 &value);

struct SSWDownloadData1 {
    CHBString m_0;
    int m_4;
    int m_8;
    int m_12;
    unsigned m_16;
    unsigned m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSWDownloadData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSWDownloadData1 &value);

enum ESWDownloadValue9 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue9 &value);

struct SSWDownloadData2 {
    int m_data[14];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSWDownloadData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSWDownloadData2 &value);

struct CSPHSWDownloadRequest {
    ESWDownloadValue6 m_0;
    CHBString m_4;
    SSWDownloadData2 m_8;
    CHBString m_64;
    unsigned m_68;
    CHBString m_72;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSWDownloadRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHSWDownloadRequest &value);

enum ESWDownloadValue10 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue10 &value);

enum ESWDownloadValue11 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue11 &value);

enum ESWDownloadValue12 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue12 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue12 &value);

enum ESWDownloadValue13 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue13 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue13 &value);

enum ESWDownloadValue14 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue14 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue14 &value);

enum ESWDownloadValue15 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue15 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue15 &value);

enum ESWDownloadValue16 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue16 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue16 &value);

enum ESWDownloadValue17 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue17 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue17 &value);

enum ESWDownloadValue18 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue18 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue18 &value);

enum ESWDownloadValue19 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue19 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue19 &value);

enum ESWDownloadValue20 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESWDownloadValue20 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESWDownloadValue20 &value);

#endif
