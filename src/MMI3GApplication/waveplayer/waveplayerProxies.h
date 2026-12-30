#ifndef WAVEPLAYERPROXIES_H
#define WAVEPLAYERPROXIES_H

#pragma interface
#include "CHBProxyBase.h"
#include "CHBString.h"

class CSGTimeProxy : public CHBProxyBase {
public:
    CSGTimeProxy();
    virtual ~CSGTimeProxy();

    int m_100[2];
    CHBString m_string;
};

#endif
