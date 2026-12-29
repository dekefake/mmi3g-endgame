#ifndef WAVEPLAYERPROXIES_H
#define WAVEPLAYERPROXIES_H

#pragma interface
#include "../object/CHBClient.h"
#include "../object/CHBString.h"

class CSGTimeProxy : public CHBClient {
public:
    CSGTimeProxy();
    virtual ~CSGTimeProxy();

    int m_100[2];
    CHBString m_string;
};

#endif
