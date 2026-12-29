#ifndef CSHUTDOWNSTATEPROPERTY_H
#define CSHUTDOWNSTATEPROPERTY_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostTextProperty.h"

class CShutDownStateProperty : public CMostTextProperty {
public:
    CShutDownStateProperty();
    virtual ~CShutDownStateProperty();

    int m_224[7];
    CHBParaTag m_paraTag;
};

#endif
