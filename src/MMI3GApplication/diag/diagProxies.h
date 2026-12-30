#ifndef DIAGPROXIES_H
#define DIAGPROXIES_H

#pragma interface
#include "CHBProxyBase.h"
#include "CHBString.h"

class CSPDiagSerProxy : public CHBProxyBase {
public:
    CSPDiagSerProxy();
    virtual ~CSPDiagSerProxy();
};

class CSGTextToSpeechDeviceProxy : public CHBProxyBase {
public:
    CSGTextToSpeechDeviceProxy();
    virtual ~CSGTextToSpeechDeviceProxy();

    int m_100[19];
    CHBString m_string;
};

class CSGErrorMemoryAppProxy : public CHBProxyBase {
public:
    CSGErrorMemoryAppProxy();
    virtual ~CSGErrorMemoryAppProxy();
};

#endif
