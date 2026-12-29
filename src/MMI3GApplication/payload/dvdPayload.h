#ifndef DVDPAYLOAD_H
#define DVDPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EBrowserValue1.h"
#include "EDriveControlValue1.h"
#include "EDvdValue1.h"
#include "EMOSTServiceBrokerValue1.h"
#include "SDvdData3.h"

struct SDvdData1 {
    int m_0;
    EBrowserValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDvdData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDvdData1 &value);

struct SDvdData4 {
    int m_0;
    EMOSTServiceBrokerValue1 m_4;
    EDriveControlValue1 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDvdData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDvdData4 &value);

enum EDvdValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDvdValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDvdValue2 &value);

struct SDvdData5 {
    int m_0;
    EDvdValue2 m_4;
    EMOSTServiceBrokerValue1 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDvdData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDvdData5 &value);

struct SDvdData6 {
    CHBString m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDvdData6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDvdData6 &value);

#endif
