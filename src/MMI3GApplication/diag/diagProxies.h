#ifndef DIAGPROXIES_H
#define DIAGPROXIES_H

#pragma interface
#include "../object/CHBClient.h"
#include "../object/CHBString.h"

class CSPDiagSerProxy : public CHBClient {
public:
    CSPDiagSerProxy();
    virtual ~CSPDiagSerProxy();
};

class CSGTextToSpeechDeviceProxy : public CHBClient {
public:
    CSGTextToSpeechDeviceProxy();
    virtual ~CSGTextToSpeechDeviceProxy();

    int m_100[19];
    CHBString m_string;
};

class CSGErrorMemoryAppProxy : public CHBClient {
public:
    CSGErrorMemoryAppProxy();
    virtual ~CSGErrorMemoryAppProxy();
};

#endif
