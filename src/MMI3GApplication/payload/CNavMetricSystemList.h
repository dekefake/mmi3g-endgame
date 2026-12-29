#ifndef CNAVMETRICSYSTEMLIST_H
#define CNAVMETRICSYSTEMLIST_H

#include "CHBPayloadStream.h"

class CNavMetricSystemList {
public:
    int read(CHBInputStream &stream) __asm__("FUN_08e38ba8");

private:
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavMetricSystemList &value);
CHBInputStream &operator>>(CHBInputStream &stream, CNavMetricSystemList &value);

#endif
