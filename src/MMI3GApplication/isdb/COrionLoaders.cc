/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -fcheck-new -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
/* asmtree-syms: */
#pragma interface

#include "CHeapJobBase.h"
#include "CHeapObject.h"
#include "CHeapManagement.h"
#include "CHeapObjectPointer.h"
#include "CGnTrace.h"

class COrionDatabase;
class COrionIndex;

struct COrionRange {
    unsigned long long m_offset;
    unsigned m_size;
};

struct COrionLoadContext {
    const COrionRange *m_range;
    COrionIndex *m_parent;
};

class COrionJob : public CHeapJobBase {
public:
    virtual void release() = 0;
};

class COrionObjectLoader {
public:
    virtual int load(CHeapObjectBasePointer *pointer, unsigned context) = 0;
    virtual CHeapManagement *getManagement() = 0;
};

class COrionIndexLoader : public COrionObjectLoader {
public:
    virtual int load(CHeapObjectBasePointer *pointer, unsigned context) __asm__("FUN_08cdf848");
    virtual CHeapManagement *getManagement() __asm__("FUN_08cdf960");
};

class COrionContainerLoader : public COrionObjectLoader {
public:
    virtual int load(CHeapObjectBasePointer *pointer, unsigned context) __asm__("FUN_08cdf968");
    virtual CHeapManagement *getManagement() __asm__("FUN_08cdfa84");
};

class COrionDatabase : public CHeapObject {
public:
    COrionDatabase();
    union {
        CHeapJobQueue *m_jobQueue;
        CHeapManagement *m_heap;
    };
};

int createOrionIndexJob(unsigned long long offset, unsigned size, COrionDatabase *database, COrionIndex *parent,
                        COrionJob **job) __asm__("FUN_08ce1144");
int createOrionContainerJob(unsigned long long offset, unsigned size, COrionDatabase *database, COrionIndex *parent,
                            COrionJob **job) __asm__("FUN_08ce0c00");

extern const CGnTraceContext traceIndexLoad __asm__("d_09828e6c");
extern const CGnTraceContext traceContainerLoad __asm__("d_09828e78");
extern const char s_status[] __asm__("s_0982880c");
extern const char s_canNotCreateIndexJob[] __asm__("s_09828814");
extern const char s_canNotStartLoad[] __asm__("s_09828834");
extern const char s_canNotCreateContainerJob[] __asm__("s_09828878");

static inline COrionDatabase *getDatabase(COrionIndexLoader *loader)
{
    return (COrionDatabase *)((char *)loader - 36);
}

static inline COrionDatabase *getDatabase(COrionContainerLoader *loader)
{
    return (COrionDatabase *)((char *)loader - 40);
}

int COrionIndexLoader::load(CHeapObjectBasePointer *pointer, unsigned context)
{
    CGnTraceScope trace(&traceIndexLoad);
    COrionDatabase *database = getDatabase(this);
    CHeapJobQueue *queue = database->m_jobQueue;
    COrionLoadContext *loading = (COrionLoadContext *)context;
    COrionJob *job;
    int status = createOrionIndexJob(loading->m_range->m_offset, loading->m_range->m_size, database, loading->m_parent, &job);
    if (!status) {
        GN_ASSERT(&traceIndexLoad, GnError, 76, s_status, (s_canNotCreateIndexJob));
    } else {
        status = pointer->startLoading(job, queue, 0);
        if (!status) {
            GN_ASSERT(&traceIndexLoad, GnError, 85, s_status, (s_canNotStartLoad));
        } else {
            status = pointer->waitForLoading(queue);
            pointer->lock();
            job->release();
            return status;
        }
        job->release();
    }
    return 0;
}

int COrionContainerLoader::load(CHeapObjectBasePointer *pointer, unsigned context)
{
    CGnTraceScope trace(&traceContainerLoad);
    COrionDatabase *database = getDatabase(this);
    CHeapJobQueue *queue = database->m_jobQueue;
    COrionLoadContext *loading = (COrionLoadContext *)context;
    COrionJob *job;
    int status = createOrionContainerJob(loading->m_range->m_offset, loading->m_range->m_size, database, loading->m_parent, &job);
    if (!status) {
        GN_ASSERT(&traceContainerLoad, GnError, 134, s_status, (s_canNotCreateContainerJob));
    } else {
        status = pointer->startLoading(job, queue, 0);
        if (!status) {
            GN_ASSERT(&traceContainerLoad, GnError, 143, s_status, (s_canNotStartLoad));
        } else {
            status = pointer->waitForLoading(queue);
            pointer->lock();
            job->release();
            return status;
        }
        job->release();
    }
    return 0;
}

CHeapManagement *COrionIndexLoader::getManagement()
{
    return getDatabase(this)->m_heap;
}

CHeapManagement *COrionContainerLoader::getManagement()
{
    return getDatabase(this)->m_heap;
}
