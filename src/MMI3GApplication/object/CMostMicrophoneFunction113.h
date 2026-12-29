#ifndef CMOSTMICROPHONEFUNCTION113_H
#define CMOSTMICROPHONEFUNCTION113_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostFlagField.h"
#include "CMostValueProperty.h"

class CMostMicrophoneFunction113 : public CMostValueProperty {
public:
    CMostMicrophoneFunction113();
    virtual ~CMostMicrophoneFunction113();

    CHBParaTag m_paraTag;
    CMostFlagField m_mostFlagField;
};

#endif
