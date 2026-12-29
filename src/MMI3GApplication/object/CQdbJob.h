#ifndef CQDBJOB_H
#define CQDBJOB_H

#pragma interface
#include "CGQdbApi.h"
#include "CHBJob.h"

class CQdbJob : public CHBJob {
public:
    CQdbJob();
    virtual ~CQdbJob();

    CGQdbApi m_qdbApi;
};

#endif
