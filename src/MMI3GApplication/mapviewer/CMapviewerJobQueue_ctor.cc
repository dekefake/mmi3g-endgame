/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN14CMapviewerJobsC1Ev=0x093605b0 _ZN18CMapviewerJobQueueC1Eii=0x093605c8 _ZTV18CMapviewerJobQueue=0x09a172f4 */
#pragma interface

class CHBMutexPair {
public:
    CHBMutexPair(int count, int isShared);

private:
    int m_0[2];
};

class CMapviewerJobs {
public:
    CMapviewerJobs();

private:
    int m_0[4];
};

class CMapviewerJobQueue {
public:
    CMapviewerJobQueue(int first, int second);
    virtual ~CMapviewerJobQueue();

private:
    int m_4;
    int m_8;
    CHBMutexPair m_mutex;
    CMapviewerJobs m_jobs;
};

CMapviewerJobQueue::CMapviewerJobQueue(int first, int second) : m_4(first), m_8(second), m_mutex(1, 0)
{
}
