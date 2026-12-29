#ifndef IRCSTUBS_H
#define IRCSTUBS_H

#pragma interface
#include "../object/CHBStubBase.h"
#include "../object/CPersistenceData.h"
#include "../object/CSystemUptime.h"

class CSPHOnOffStub : public CHBStubBase {
public:
    CSPHOnOffStub();
    virtual ~CSPHOnOffStub();

    CSystemUptime m_systemUptime1;
    CSystemUptime m_systemUptime2;
    int m_140;
    CPersistenceData m_persistenceData1;
    CPersistenceData m_persistenceData2;
};

#endif
