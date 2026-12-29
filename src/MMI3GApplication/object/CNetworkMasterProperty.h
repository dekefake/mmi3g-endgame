#ifndef CNETWORKMASTERPROPERTY_H
#define CNETWORKMASTERPROPERTY_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostTextProperty.h"

class CNetworkMasterProperty : public CMostTextProperty {
public:
    CNetworkMasterProperty();
    virtual ~CNetworkMasterProperty();

    int m_224[7];
    CHBParaTag m_paraTag;
};

#endif
