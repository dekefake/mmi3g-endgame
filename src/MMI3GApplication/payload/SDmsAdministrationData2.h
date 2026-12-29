#ifndef SDMSADMINISTRATIONDATA2_H
#define SDMSADMINISTRATIONDATA2_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EDmsAdministrationValue8.h"

struct SDmsAdministrationData2 {
    EDmsAdministrationValue8 m_0;
    CHBString m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDmsAdministrationData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDmsAdministrationData2 &value);

#endif
