#ifndef KEYPANELPAYLOAD_H
#define KEYPANELPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EPersistenceEngineeringValue1.h"
#include "EPersistenceEngineeringValue2.h"
#include "SPersistenceEngineeringData1.h"
#include "SPersistenceEngineeringData2.h"

struct CSPHKeyPanelResponse {
    SPersistenceEngineeringData1 m_0;
    SPersistenceEngineeringData2 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHKeyPanelResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHKeyPanelResponse &value);

struct CSPHKeyPanelRequest {
    EPersistenceEngineeringValue2 m_0;
    EPersistenceEngineeringValue1 m_4;
    unsigned m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHKeyPanelRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHKeyPanelRequest &value);

struct SKeyPanelData1 {
    CHBString m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SKeyPanelData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SKeyPanelData1 &value);

class SKeyPanelData2 {
public:
    int write(CHBOutputStream &stream) const __asm__("FUN_0808c4d8");

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SKeyPanelData2 &value);

class SKeyPanelData3 {
public:
    int read(CHBInputStream &stream) __asm__("FUN_0808c5b4");

private:
    int m_data;
};

CHBInputStream &operator>>(CHBInputStream &stream, SKeyPanelData3 &value);

#endif
