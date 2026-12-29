/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"
#include "CHBParaStream.h"

#pragma interface

class CRequestResourceMethod {
public:
    int setJob(unsigned job) __asm__("FUN_0904d4d4");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[96];
    CHBParaNumber m_job;
};

int CRequestResourceMethod::setJob(unsigned job)
{
    int isChanged = 0;
    if (m_job.set(job)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CReleaseResourceMethod {
public:
    int setJob(unsigned job) __asm__("FUN_0904d7d8");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[96];
    CHBParaNumber m_job;
};

int CReleaseResourceMethod::setJob(unsigned job)
{
    int isChanged = 0;
    if (m_job.set(job)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CJobStateProperty {
public:
    int setJob(unsigned job) __asm__("FUN_0904da30");
    int setKind(unsigned short kind) __asm__("FUN_0904da88");
    int setState(int state) __asm__("FUN_0904dae0");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_state;
    CHBParaNumber m_kind;
    CHBParaNumber m_job;
};

int CJobStateProperty::setJob(unsigned job)
{
    int isAdded = 0;
    if (m_job.set(job)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CJobStateProperty::setKind(unsigned short kind)
{
    int isAdded = 0;
    if (m_kind.set(kind)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CJobStateProperty::setState(int state)
{
    int isAdded = 0;
    if (m_state.set((unsigned char)state)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CReleaseAllMethod {
public:
    int setApplication(unsigned short application) __asm__("FUN_0904dd78");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_application;
};

int CReleaseAllMethod::setApplication(unsigned short application)
{
    int isChanged = 0;
    if (m_application.set(application)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CQueryAllocationMethod {
public:
    int setKind(unsigned short kind) __asm__("FUN_0904e060");
    int setAllocation(const CHBMessageStream &allocation) __asm__("FUN_0904e0b8");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_kind;
    CHBParaStream m_allocation;
};

int CQueryAllocationMethod::setKind(unsigned short kind)
{
    int isChanged = 0;
    if (m_kind.set(kind)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CQueryAllocationMethod::setAllocation(const CHBMessageStream &allocation)
{
    int isChanged = 0;
    if (m_allocation.setValueStream(&allocation)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}
