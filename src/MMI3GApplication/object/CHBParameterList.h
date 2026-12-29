#ifndef CHBPARAMETERLIST_H
#define CHBPARAMETERLIST_H

#pragma interface
#include "CHBRecordColumn.h"

class CHBParameterList {
public:
    CHBParameterList();
    virtual ~CHBParameterList();

    CHBRecordColumn m_recordColumn;
};

#endif
