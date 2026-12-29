/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
#pragma interface

extern const char s_threadName[] __asm__("s_095caef8");

class CSwdlJobBase {
public:
    virtual ~CSwdlJobBase();
    virtual void run();
    virtual int isThreaded();
};

class CSwdlJob : public CSwdlJobBase {
};

short startThread(const int &priority, CSwdlJobBase *const &job, const char *name) __asm__("FUN_086b03fc");

struct CSwdlIocTarget {
    void runJob(CSwdlJob *job) __asm__("FUN_086d556c");
    int m_0[133];
    short m_thread;
};

void CSwdlIocTarget::runJob(CSwdlJob *job)
{
    if (job->isThreaded())
        m_thread = startThread(1, job, s_threadName);
    else
        job->run();
}
