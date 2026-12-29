#ifndef CNETWORKMASTERCONFIGURATION_H
#define CNETWORKMASTERCONFIGURATION_H

#pragma interface
#include "CHBParaTag.h"
#include "CMostValueProperty.h"
#include "CTextBuffer.h"

class CNetworkMasterConfiguration : public CMostValueProperty {
public:
    CNetworkMasterConfiguration();
    virtual ~CNetworkMasterConfiguration();

    CTextBuffer m_textBuffer;
    CHBParaTag m_paraTag;
};

#endif
