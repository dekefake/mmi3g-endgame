#ifndef DTCPPARAMLOADERPAYLOAD_H
#define DTCPPARAMLOADERPAYLOAD_H

#include "CHBPayloadStream.h"
#include "SDTCPParamLoaderData1.h"

struct CPersistencyDataSetPosition {
    int m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CPersistencyDataSetPosition &value);

enum EDTCPParamLoaderValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPParamLoaderValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPParamLoaderValue1 &value);

struct CSGDTCPParamLoaderResponse {
    EDTCPParamLoaderValue1 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDTCPParamLoaderResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGDTCPParamLoaderResponse &value);

#endif
