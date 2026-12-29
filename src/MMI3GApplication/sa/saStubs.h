#ifndef SASTUBS_H
#define SASTUBS_H

#pragma interface
#include "../object/CHBString.h"
#include "../object/CHBStubBase.h"
#include "../object/CSmsEntryList.h"
#include "../object/CSmsFolderMap.h"
#include "../object/S3040Data.h"

class CSPHSMSStub : public CHBStubBase {
public:
    CSPHSMSStub();
    virtual ~CSPHSMSStub();

    int m_108;
    S3040Data m_s3040Data;
    CSmsFolderMap m_smsFolderMap;
    CSmsEntryList m_smsEntryList;
    CHBString m_string;
};

#endif
