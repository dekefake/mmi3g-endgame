#ifndef INTERNALEVENTS_H
#define INTERNALEVENTS_H

#pragma interface
#include "../object/CPersistenceData.h"

class CHBInternalEvent {
public:
    CHBInternalEvent();
    virtual ~CHBInternalEvent();

    int m_4[4];
};

class CHBHddConstEvent : public CHBInternalEvent {
public:
    CHBHddConstEvent();
    virtual ~CHBHddConstEvent();
};

class CSwdlMessageKey {
public:
    CSwdlMessageKey();
    ~CSwdlMessageKey();

    int m_0;
};

class CSwdlEventMessage : public CHBInternalEvent {
public:
    CSwdlEventMessage();
    virtual ~CSwdlEventMessage();

    CSwdlMessageKey m_swdlMessageKey;
};

class CIOControllerEvent : public CHBInternalEvent {
public:
    CIOControllerEvent();
    virtual ~CIOControllerEvent();

    int m_20;
    CPersistenceData m_persistenceData;
};

class CHBDeviceEvent : public CHBInternalEvent {
public:
    CHBDeviceEvent();
    virtual ~CHBDeviceEvent();
};

class CStubKeyA : public CHBInternalEvent {
public:
    CStubKeyA();
    virtual ~CStubKeyA();
};

class CStubKeyB : public CHBInternalEvent {
public:
    CStubKeyB();
    virtual ~CStubKeyB();
};

class CGTileJobEvent : public CHBInternalEvent {
public:
    CGTileJobEvent();
    virtual ~CGTileJobEvent();
};

class CGScenerySegmentJobEvent : public CHBInternalEvent {
public:
    CGScenerySegmentJobEvent();
    virtual ~CGScenerySegmentJobEvent();
};

class CGGRBuildVBODataEvent : public CHBInternalEvent {
public:
    CGGRBuildVBODataEvent();
    virtual ~CGGRBuildVBODataEvent();
};

class CHBDrawConstEvent : public CHBInternalEvent {
public:
    CHBDrawConstEvent();
    virtual ~CHBDrawConstEvent();
};

#endif
