#ifndef CHBSQLJOBEVENT_H
#define CHBSQLJOBEVENT_H

#pragma interface
#include "CHBString.h"

class CHBSqlJobEvent {
public:
    CHBSqlJobEvent();
    virtual ~CHBSqlJobEvent();

    int m_4[3];
    CHBString m_string;
};

#endif
