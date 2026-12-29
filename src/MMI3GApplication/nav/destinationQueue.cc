/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z16destinationQueuev=0x082bb6c8 _ZGVZ16destinationQueuevE5queue=0x09cb8f30 _ZZ16destinationQueuevE5queue=0x09cb8f38 _ZN17SDestinationQueueC1EP6CRGRPEPv=0x082bb678 _ZN17SDestinationQueueD1Ev=0x082bb620 __tcf_0=0x082bb65c atexit=0x0804bfac */

class CRGRPE {
public:
    static CRGRPE *instance() __asm__("FUN_082bbd44");
};

class SDestinationQueue {
public:
    SDestinationQueue(CRGRPE *rpe, void *arg);
    ~SDestinationQueue();
};

extern char g_destinationQueueArg[] __asm__("d_09cb8f2c");

SDestinationQueue *destinationQueue()
{
    static SDestinationQueue queue(CRGRPE::instance(), g_destinationQueueArg);
    return &queue;
}
