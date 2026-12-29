#ifndef CSMSTEXTPDU_H
#define CSMSTEXTPDU_H

#pragma interface
#include "CSmsPduMessage.h"
#include "CSmsUserText.h"

class CSmsTextPdu : public CSmsPduMessage {
public:
    CSmsTextPdu();
    virtual ~CSmsTextPdu();

    CSmsUserText m_smsUserText;
};

#endif
