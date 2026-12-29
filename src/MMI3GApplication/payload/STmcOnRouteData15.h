#ifndef STMCONROUTEDATA15_H
#define STMCONROUTEDATA15_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EMOSTServiceBrokerValue1.h"
#include "ETmcOnRouteValue17.h"
#include "SNavData4.h"

struct STmcOnRouteData15 {
    SNavData4 m_0;
    SNavData4 m_8;
    ETmcOnRouteValue17 m_16;
    CHBString m_20;
    CHBString m_24;
    EMOSTServiceBrokerValue1 m_28;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcOnRouteData15 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcOnRouteData15 &value);

#endif
