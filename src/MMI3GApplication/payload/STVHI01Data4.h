#ifndef STVHI01DATA4_H
#define STVHI01DATA4_H

#include "CHBPayloadStream.h"
#include "ETVHI01Value9.h"

struct STVHI01Data4 {
    ETVHI01Value9 m_0;
    bool m_4;
    bool m_5;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STVHI01Data4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STVHI01Data4 &value);

#endif
