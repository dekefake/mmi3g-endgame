#ifndef CMOSTLINKPOLICYFUNCTION_H
#define CMOSTLINKPOLICYFUNCTION_H

#pragma interface
#include "CHBParaBitField.h"
#include "CHBParaTag.h"
#include "CMostValueProperty.h"

class CMostLinkPolicyFunction : public CMostValueProperty {
public:
    CMostLinkPolicyFunction();
    virtual ~CMostLinkPolicyFunction();

    CHBParaBitField m_paraBitField1;
    int m_344[11];
    CHBParaBitField m_paraBitField2;
    int m_400[11];
    CHBParaTag m_paraTag1;
    CHBParaTag m_paraTag2;
};

#endif
