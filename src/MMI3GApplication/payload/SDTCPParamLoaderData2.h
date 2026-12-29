#ifndef SDTCPPARAMLOADERDATA2_H
#define SDTCPPARAMLOADERDATA2_H

#include "CHBPayloadStream.h"

struct SDTCPParamLoaderData2 {
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPParamLoaderData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPParamLoaderData2 &value);

#endif
