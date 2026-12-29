#ifndef STMCONROUTEDATA17_H
#define STMCONROUTEDATA17_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EMOSTServiceBrokerValue1.h"
#include "ETmcOnRouteValue18.h"
#include "SNavData4.h"

struct STmcOnRouteData17 {
    SNavData4 m_0;
    CHBString m_8;
    CHBString m_12;
    ETmcOnRouteValue18 m_16;
    EMOSTServiceBrokerValue1 m_20;
    EMOSTServiceBrokerValue1 m_24;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcOnRouteData17 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcOnRouteData17 &value);

#endif
