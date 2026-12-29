#ifndef DTCCOLLECTORSTUBS_H
#define DTCCOLLECTORSTUBS_H

#pragma interface
#include "../object/CHBStubBase.h"

class CDtcStatusStub : public CHBStubBase {
public:
    CDtcStatusStub();
    virtual ~CDtcStatusStub();
};

class CDiagnosisStub : public CHBStubBase {
public:
    CDiagnosisStub();
    virtual ~CDiagnosisStub();
};

#endif
