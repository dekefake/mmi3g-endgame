#ifndef CNETWORKMASTERCENTRALREGISTRY_H
#define CNETWORKMASTERCENTRALREGISTRY_H

#pragma interface
#include "CMostValueProperty.h"
#include "CTextBuffer.h"

class CNetworkMasterCentralRegistry : public CMostValueProperty {
public:
    CNetworkMasterCentralRegistry();
    virtual ~CNetworkMasterCentralRegistry();

    CTextBuffer m_textBuffer1;
    CTextBuffer m_textBuffer2;
};

#endif
