#ifndef SDTCPPARAMLOADERDATA1_H
#define SDTCPPARAMLOADERDATA1_H

#include "CHBPayloadStream.h"

struct SDTCPParamLoaderData1 {
    short m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPParamLoaderData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPParamLoaderData1 &value);

#endif
