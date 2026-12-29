#ifndef SDTCPPARAMLOADERDATA3_H
#define SDTCPPARAMLOADERDATA3_H

#include "CHBPayloadStream.h"

struct SDTCPParamLoaderData3 {
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPParamLoaderData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPParamLoaderData3 &value);

#endif
