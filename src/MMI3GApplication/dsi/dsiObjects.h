#ifndef DSIOBJECTS_H
#define DSIOBJECTS_H

#pragma interface
#include "../object/CHBRecordColumn.h"

class CMostNodeHolder {
public:
    CMostNodeHolder();
    virtual ~CMostNodeHolder();

    int m_4[12];
};

class CDSISocketServer : public CMostNodeHolder {
public:
    CDSISocketServer();
    virtual ~CDSISocketServer();

    CHBRecordColumn m_recordColumn;
};

#endif
