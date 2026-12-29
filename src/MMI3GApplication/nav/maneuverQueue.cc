/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z13maneuverQueuev=0x082bb1d4 _ZGVZ13maneuverQueuevE5queue=0x09cb8f20 _ZZ13maneuverQueuevE5queue=0x09cb8f28 __tcf_0=0x082bb1c4 atexit=0x0804bfac */

class SManeuverQueue {
public:
    ~SManeuverQueue() {}
};

SManeuverQueue *maneuverQueue()
{
    static SManeuverQueue queue;
    return &queue;
}
