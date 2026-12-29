#ifndef CMOSTUSERFRIENDLYNAMEFUNCTION_H
#define CMOSTUSERFRIENDLYNAMEFUNCTION_H

#pragma interface
#include "CHBParaString.h"
#include "CMostTextProperty.h"

class CMostUserFriendlyNameFunction : public CMostTextProperty {
public:
    CMostUserFriendlyNameFunction();
    virtual ~CMostUserFriendlyNameFunction();

    int m_224[7];
    CHBParaString m_paraString;
};

#endif
