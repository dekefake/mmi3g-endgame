/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z10speechJobsv=0x082d2948 _ZGVZ10speechJobsvE4jobs=0x09cd11e8 _ZZ10speechJobsvE4jobs=0x09cd11f0 _ZN11SSpeechJobsC1EP15CRGTargetStatus=0x082d28f4 _ZN11SSpeechJobsD1Ev=0x082d27f8 __tcf_0=0x082d2828 atexit=0x0804bfac */

class CRGTargetStatus {
public:
    static CRGTargetStatus *instance() __asm__("FUN_0829ab84");
};

class SSpeechJobs {
public:
    SSpeechJobs(CRGTargetStatus *status);
    ~SSpeechJobs();
};

SSpeechJobs *speechJobs()
{
    static SSpeechJobs jobs(CRGTargetStatus::instance());
    return &jobs;
}
