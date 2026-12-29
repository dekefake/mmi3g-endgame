#ifndef POWERONOFFPAYLOAD_H
#define POWERONOFFPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBByteBuffer.h"

struct SPowerOnOffData2 {
    unsigned m_0;
    int m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SPowerOnOffData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SPowerOnOffData2 &value);

struct SPowerOnOffData3 {
    unsigned short m_0;
    bool m_2;
    CHBByteBuffer m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SPowerOnOffData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SPowerOnOffData3 &value);

enum EPowerOnOffValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EPowerOnOffValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EPowerOnOffValue1 &value);

enum EPowerOnOffValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EPowerOnOffValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EPowerOnOffValue2 &value);

struct CSNCPowerOnOffResponse {
    EPowerOnOffValue2 m_0;
    unsigned m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCPowerOnOffResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSNCPowerOnOffResponse &value);

struct CSNCPowerOnOffRequest {
    unsigned m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCPowerOnOffRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSNCPowerOnOffRequest &value);

#endif
