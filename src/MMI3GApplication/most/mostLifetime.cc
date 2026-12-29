/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CRPMJobErrorC1EP8CGRPMJob=0x0904cb64 _ZN14CMostSubSystemD2Ev=0x089ed970 _ZN19CRPMReleaseResourceC1EP8CGRPMJobi=0x0904c778 _ZN31CCtemicmicrophonemostdeviceCtrlD0Ev=0x089d7610 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CRPMEventC2Ev=0x0904cd4c _ZTV31CCtemicmicrophonemostdeviceCtrl=0x09723130 _ZdlPv=0x0807e414 _ZTV19CRPMReleaseResource=0x09985188 _ZTV12CRPMJobError=0x099852fc */
#include "CHBTrace.h"

#pragma interface

class MostObject2;
class MostObject3;
class MostObject4;
class CMostSubSystem;
class CCtemicmicrophonemostdeviceCtrl;
class CGRPMJob;
class CRegistry;
class CMostDeviceRegistry;
class CRPMEvent;
class CRPMJobError;
class CRPMReleaseResource;

class MostObject2 {
public:
    virtual ~MostObject2();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();

    int m_pad4[3];
};

class MostObject3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();

    int m_pad4[3];
};

class MostObject4 {
public:
    virtual void vf00();
};

class CMostSubSystem : public MostObject2, public MostObject3, public MostObject4 {
public:
    ~CMostSubSystem();
};

class CCtemicmicrophonemostdeviceCtrl : public CMostSubSystem {
public:
    virtual ~CCtemicmicrophonemostdeviceCtrl();

    CMostDeviceRegistry *m_36;
};

class CGRPMJob {
public:
    int id() __asm__("FUN_090455c0");
    int application() __asm__("FUN_09045710");
};

class CRegistry {
public:
    void remove(CCtemicmicrophonemostdeviceCtrl *) __asm__("FUN_0808fecc");
};

class CMostDeviceRegistry : public CRegistry {
public:
    void removeListener(CCtemicmicrophonemostdeviceCtrl *) __asm__("FUN_0808ee78");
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

class CRPMJobError : public CRPMEvent {
public:
    CRPMJobError(CGRPMJob *);
    virtual ~CRPMJobError();
};

class CRPMReleaseResource : public CRPMEvent {
public:
    CRPMReleaseResource(CGRPMJob *, int);
    virtual ~CRPMReleaseResource();

    int m_pad4[6];
    int m_28;
};

extern const CHBTraceInfo traceCtemicmicrophonemostdeviceCtrl __asm__("d_09d08d9c");
extern const CHBTraceInfo releaseResourceInfo __asm__("d_09d7db8c");
extern unsigned short invalidApplication __asm__("d_099828ec");
extern char s_state[] __asm__("d_0998519c");
extern const CHBTraceInfo traceInfo __asm__("d_09d7dba4");
extern char s_state2[] __asm__("d_09985310");

CCtemicmicrophonemostdeviceCtrl::~CCtemicmicrophonemostdeviceCtrl()
{
    {
        CHBTrace trace(&traceCtemicmicrophonemostdeviceCtrl);
        m_36->removeListener(this);
        m_36->remove(this);
    }
}

CRPMReleaseResource::CRPMReleaseResource(CGRPMJob *data, int value)
{
    m_28 = value;
    CHBTrace trace(&releaseResourceInfo);
    setPriority(2);
    setType(2);
    if (data) {
        setApplication(data->application());
        setJobId(data->id());
    } else {
        setApplication(invalidApplication);
        trace.error(s_state);
    }
}

CRPMJobError::CRPMJobError(CGRPMJob *data)
{
    CHBTrace trace(&traceInfo);
    setPriority(1);
    setType(11);
    if (data) {
        setApplication(data->application());
        setJobId(data->id());
    } else {
        setApplication(invalidApplication);
        trace.error(s_state2);
    }
}
