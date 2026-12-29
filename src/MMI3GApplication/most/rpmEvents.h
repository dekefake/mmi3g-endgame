#ifndef RPMEVENTS_H
#define RPMEVENTS_H

#pragma interface

class CRPMEvent {
public:
    CRPMEvent();
    virtual ~CRPMEvent();
};

class CRPMResourceDeAllocFailed : public CRPMEvent {
public:
    CRPMResourceDeAllocFailed();
    virtual ~CRPMResourceDeAllocFailed();
};

class CRPMResourceDeAllocated : public CRPMEvent {
public:
    CRPMResourceDeAllocated();
    virtual ~CRPMResourceDeAllocated();
};

class CRPMResourceAllocFailed : public CRPMEvent {
public:
    CRPMResourceAllocFailed();
    virtual ~CRPMResourceAllocFailed();
};

class CGRPMResourceFaultyAllocated : public CRPMEvent {
public:
    CGRPMResourceFaultyAllocated();
    virtual ~CGRPMResourceFaultyAllocated();
};

class CRPMResourceAllocated : public CRPMEvent {
public:
    CRPMResourceAllocated();
    virtual ~CRPMResourceAllocated();
};

class CRPMRequestResource : public CRPMEvent {
public:
    CRPMRequestResource();
    virtual ~CRPMRequestResource();
};

class CRPMReleaseResource : public CRPMEvent {
public:
    CRPMReleaseResource();
    virtual ~CRPMReleaseResource();
};

class CRPMJobError : public CRPMEvent {
public:
    CRPMJobError();
    virtual ~CRPMJobError();
};

#endif
