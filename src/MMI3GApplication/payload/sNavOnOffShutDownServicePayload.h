#ifndef SNAVONOFFSHUTDOWNSERVICEPAYLOAD_H
#define SNAVONOFFSHUTDOWNSERVICEPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CNavCharacterSetList.h"
#include "CNavContainer.h"
#include "CNavDateTime.h"
#include "EMoipShutdownValue1.h"

class SSNavOnOffShutDownServiceData1 {
public:
    int read(CHBInputStream &stream) __asm__("FUN_08e3e21c");

private:
    int m_data;
};

CHBInputStream &operator>>(CHBInputStream &stream, SSNavOnOffShutDownServiceData1 &value);

struct CSNavOnOffShutDownServiceResponse {
    EMoipShutdownValue1 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNavOnOffShutDownServiceResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSNavOnOffShutDownServiceResponse &value);

#endif
