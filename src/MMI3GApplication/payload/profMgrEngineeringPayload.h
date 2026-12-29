#ifndef PROFMGRENGINEERINGPAYLOAD_H
#define PROFMGRENGINEERINGPAYLOAD_H

#include "CHBPayloadStream.h"

struct CSPProfMgrEngineeringResponse {
    unsigned m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPProfMgrEngineeringResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPProfMgrEngineeringResponse &value);

struct CSPProfMgrEngineeringRequest {
    unsigned m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPProfMgrEngineeringRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPProfMgrEngineeringRequest &value);

class CSPVCardExchangeRequest {
public:
    int write(CHBOutputStream &stream) const __asm__("FUN_0846920c");

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPVCardExchangeRequest &value);

class SProfMgrEngineeringData1 {
public:
    int write(CHBOutputStream &stream) const __asm__("FUN_08469434");

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SProfMgrEngineeringData1 &value);

#endif
