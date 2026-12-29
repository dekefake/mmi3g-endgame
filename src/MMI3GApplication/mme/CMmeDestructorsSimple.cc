/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CMostPayloadD1Ev=0x0807d524 _ZN22CDiagDVDTestExecuteJobD1Ev=0x085e1cec _ZN28CDiagDVDTestExecuteJobMemberD1Ev=0x085e1b2c _ZN29CDiagDVDTestExecuteJobMember2D1Ev=0x085e1c40 _ZN6CHBJobD2Ev=0x08c78064 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZTV22CDiagDVDTestExecuteJob=0x09593834 _ZdlPv=0x0807e414 .LC0=0x0959398c */
#include "CHBTrace.h"

#pragma interface

class CDiagDVDTestExecuteJob;
class CDiagDVDTestExecuteJobMember;
class CDiagDVDTestExecuteJobMember2;
class CHBJob;
class CMostPayload;

class CHBJob {
public:
    virtual ~CHBJob();
};

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CDiagDVDTestExecuteJobMember {
public:
    ~CDiagDVDTestExecuteJobMember();

    int m_0;
};

class CDiagDVDTestExecuteJobMember2 {
public:
    ~CDiagDVDTestExecuteJobMember2();

    int m_0;
};

class CDiagDVDTestExecuteJob : public CHBJob {
public:
    virtual ~CDiagDVDTestExecuteJob();

    int m_4[9];
    CDiagDVDTestExecuteJobMember2 m_40;
    CDiagDVDTestExecuteJobMember m_44;
    int m_48[5];
    CMostPayload m_68;
};

extern CHBTraceInfo traceDiagDVDTestExecuteJob __asm__("d_09ce1e4c");

CDiagDVDTestExecuteJob::~CDiagDVDTestExecuteJob()
{
    CHBTrace(&traceDiagDVDTestExecuteJob).info("DiagDVDTestExecuteJob: destructor");
}
