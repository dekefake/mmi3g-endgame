/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CRPMRequestResourceC1EP8CGRPMJob=0x0904c4f0 _ZN21CRPMResourceAllocatedC1EP8CGRPMJob=0x0904c320 _ZN23CRPMResourceAllocFailedC1EP8CGRPMJob=0x0904bf80 _ZN23CRPMResourceDeAllocatedC1EP8CGRPMJob=0x0904bdb0 _ZN25CRPMResourceDeAllocFailedC1EP8CGRPMJob=0x0904bbe0 _ZN28CGRPMResourceFaultyAllocatedC1EP8CGRPMJob=0x0904c150 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CRPMEventC2Ev=0x0904cd4c _ZTV25CRPMResourceDeAllocFailed=0x09984bfc _ZTV23CRPMResourceDeAllocated=0x09984cf0 _ZTV23CRPMResourceAllocFailed=0x09984ddc _ZTV28CGRPMResourceFaultyAllocated=0x09984ec8 _ZTV21CRPMResourceAllocated=0x09984fc8 _ZTV19CRPMRequestResource=0x099850ac */
#include "CHBTrace.h"

#pragma interface

class CGRPMJob;
class CRPMEvent;
class CGRPMResourceFaultyAllocated;
class CRPMRequestResource;
class CRPMResourceAllocFailed;
class CRPMResourceAllocated;
class CRPMResourceDeAllocFailed;
class CRPMResourceDeAllocated;

class CGRPMJob {
public:
    int id() __asm__("FUN_090455c0");
    int application() __asm__("FUN_09045710");
};

class CRPMEvent {
public:
    virtual ~CRPMEvent();
    CRPMEvent();
    void setApplication(int) __asm__("FUN_0904cefc");
    void setPriority(int) __asm__("FUN_0904cf5a");
    void setJobId(int) __asm__("FUN_0904cf6a");
    void setType(int) __asm__("FUN_0904cf7a");
};

class CGRPMResourceFaultyAllocated : public CRPMEvent {
public:
    CGRPMResourceFaultyAllocated(CGRPMJob *);
    virtual ~CGRPMResourceFaultyAllocated();
};

class CRPMRequestResource : public CRPMEvent {
public:
    CRPMRequestResource(CGRPMJob *);
    virtual ~CRPMRequestResource();
};

class CRPMResourceAllocFailed : public CRPMEvent {
public:
    CRPMResourceAllocFailed(CGRPMJob *);
    virtual ~CRPMResourceAllocFailed();
};

class CRPMResourceAllocated : public CRPMEvent {
public:
    CRPMResourceAllocated(CGRPMJob *);
    virtual ~CRPMResourceAllocated();
};

class CRPMResourceDeAllocFailed : public CRPMEvent {
public:
    CRPMResourceDeAllocFailed(CGRPMJob *);
    virtual ~CRPMResourceDeAllocFailed();
};

class CRPMResourceDeAllocated : public CRPMEvent {
public:
    CRPMResourceDeAllocated(CGRPMJob *);
    virtual ~CRPMResourceDeAllocated();
};

extern const CHBTraceInfo traceInfo __asm__("d_09d7db14");
extern unsigned short invalidApplication __asm__("d_099828ec");
extern char s_state[] __asm__("d_09984c10");
extern const CHBTraceInfo traceInfo2 __asm__("d_09d7db28");
extern char s_state2[] __asm__("d_09984d04");
extern const CHBTraceInfo traceInfo3 __asm__("d_09d7db3c");
extern char s_state3[] __asm__("d_09984df0");
extern const CHBTraceInfo traceInfo4 __asm__("d_09d7db50");
extern char s_state4[] __asm__("d_09984edc");
extern const CHBTraceInfo traceInfo5 __asm__("d_09d7db64");
extern char s_state5[] __asm__("d_09984fdc");
extern const CHBTraceInfo requestResourceInfo __asm__("d_09d7db78");
extern char requestJobNullText[] __asm__("d_099850c0");

CRPMResourceDeAllocFailed::CRPMResourceDeAllocFailed(CGRPMJob *job)
{
    CHBTrace trace(&traceInfo);
    setPriority(1);
    setType(7);
    if (job) {
        setApplication(job->application());
        setJobId(job->id());
    } else {
        setApplication(invalidApplication);
        trace.error(s_state);
    }
}

CRPMResourceDeAllocated::CRPMResourceDeAllocated(CGRPMJob *job)
{
    CHBTrace trace(&traceInfo2);
    setPriority(1);
    setType(5);
    if (job) {
        setApplication(job->application());
        setJobId(job->id());
    } else {
        setApplication(invalidApplication);
        trace.error(s_state2);
    }
}

CRPMResourceAllocFailed::CRPMResourceAllocFailed(CGRPMJob *job)
{
    CHBTrace trace(&traceInfo3);
    setPriority(1);
    setType(6);
    if (job) {
        setApplication(job->application());
        setJobId(job->id());
    } else {
        setApplication(invalidApplication);
        trace.error(s_state3);
    }
}

CGRPMResourceFaultyAllocated::CGRPMResourceFaultyAllocated(CGRPMJob *job)
{
    CHBTrace trace(&traceInfo4);
    setPriority(1);
    setType(4);
    if (job) {
        setApplication(job->application());
        setJobId(job->id());
    } else {
        setApplication(invalidApplication);
        trace.error(s_state4);
    }
}

CRPMResourceAllocated::CRPMResourceAllocated(CGRPMJob *job)
{
    CHBTrace trace(&traceInfo5);
    setPriority(1);
    setType(3);
    if (job) {
        setApplication(job->application());
        setJobId(job->id());
    } else {
        setApplication(invalidApplication);
        trace.error(s_state5);
    }
}

CRPMRequestResource::CRPMRequestResource(CGRPMJob *job)
{
    CHBTrace trace(&requestResourceInfo);
    setPriority(2);
    setType(1);
    if (job) {
        setApplication(job->application());
        setJobId(job->id());
    } else {
        setApplication(invalidApplication);
        trace.error(requestJobNullText);
    }
}
