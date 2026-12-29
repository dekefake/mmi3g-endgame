#ifndef CNAVCHARACTERSETS_H
#define CNAVCHARACTERSETS_H

#pragma interface
#include "CChannelList.h"
#include "CNavValueBase.h"

class CNavCharacterSets : public CNavValueBase {
public:
    CNavCharacterSets();
    virtual ~CNavCharacterSets();

    int m_4;
    CChannelList m_channelList;
};

#endif
